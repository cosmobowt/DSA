import socket
import threading
import sys
import re

# --- Global Datastore and Constants ---

# Datastore structure:
# {
#     "key": {
#         "value": "string_value",
#         "tags": set("tag1", "tag2", ...),
#         "numeric_value": float_or_None
#     },
#     ...
# }
DATASTORE = {}
# Use a lock for thread-safe access to the shared DATASTORE
DATASTORE_LOCK = threading.Lock()

# Control Codes
OK = b"!200\n"
ERROR_SYNTAX = b"!400\n"
ERROR_NOT_FOUND = b"!404\n"
ERROR_SERVER = b"!500\n"  # Used for store full/load error

# Arbitrary limit for 'store full' error (Problem does not specify, so setting a reasonable limit)
MAX_STORE_SIZE = 10000

# --- Helper Functions ---

def parse_set_command(parts):
    """Parses SET commands for key, value, and optional tags."""
    if len(parts) < 3:
        return None, None, None  # Syntax Error
    key = parts[1]
    value = parts[2]
    tags = set(parts[3:]) if len(parts) > 3 else set()
    return key, value, tags

def get_numeric_value(value):
    """Converts a string value to float, or returns None if non-numeric."""
    try:
        return float(value)
    except ValueError:
        return None

def process_set(key, value, tags):
    """Handles both basic and tagged SET operations."""
    with DATASTORE_LOCK:
        if len(DATASTORE) >= MAX_STORE_SIZE:
            return ERROR_SERVER # Store is full

        numeric_value = get_numeric_value(value)

        DATASTORE[key] = {
            "value": value,
            "tags": tags,
            "numeric_value": numeric_value
        }
        return OK

def process_aggregation(parts):
    """Handles aggregation commands (COUNT, MAX, MIN, AVG, SUM)."""
    if len(parts) != 3 or parts[1] != "TAG":
        return ERROR_SYNTAX

    command = parts[0]
    tag = parts[2]
    
    with DATASTORE_LOCK:
        # Find all numeric values associated with the tag
        values = []
        for key in DATASTORE:
            item = DATASTORE[key]
            if tag in item["tags"] and item["numeric_value"] is not None:
                values.append(item["numeric_value"])

    if not values:
        # Tag not found or no numeric values associated with the tag
        return ERROR_NOT_FOUND

    try:
        if command == "COUNT":
            result = len(values)
        elif command == "SUM":
            result = sum(values)
        elif command == "MAX":
            result = max(values)
        elif command == "MIN":
            result = min(values)
        elif command == "AVG":
            if not values:
                 # Should be caught by the outer check, but safe to include
                return ERROR_NOT_FOUND
            result = sum(values) / len(values)
        else:
            return ERROR_SYNTAX # Should be caught before calling, but for safety

        # The result must be an integer if the original values were integers (or floats if not)
        # Using a simple cast to int if it's a whole number for cleaner output
        if result == int(result):
            response = f"{int(result)}\n".encode('utf-8')
        else:
            response = f"{result}\n".encode('utf-8')
            
        return response

    except Exception:
        # Catch unexpected calculation errors
        return ERROR_SERVER

def process_load(filename):
    """Loads data from a file into the datastore."""
    try:
        with open(filename, 'r') as f:
            lines = f.readlines()
    except FileNotFoundError:
        print(f"LOAD: File not found: {filename}")
        return ERROR_NOT_FOUND
    except Exception as e:
        print(f"LOAD: Error opening/reading file: {e}")
        return ERROR_SERVER

    new_data = {}
    
    for line_num, line in enumerate(lines):
        line = line.strip()
        if not line:
            continue
            
        parts = line.split()
        if len(parts) < 2:
            print(f"LOAD: Syntax error on line {line_num + 1}: {line}")
            # Consider this a file format error, return general server error
            return ERROR_SERVER

        key = parts[0]
        value = parts[1]
        tags = set(parts[2:]) if len(parts) > 2 else set()
        numeric_value = get_numeric_value(value)
        
        # Check against store size limit during load
        if len(DATASTORE) + len(new_data) >= MAX_STORE_SIZE:
             print(f"LOAD: Store full at line {line_num + 1}")
             return ERROR_SERVER
             
        new_data[key] = {
            "value": value,
            "tags": tags,
            "numeric_value": numeric_value
        }

    # Atomically update the datastore after successful parsing
    with DATASTORE_LOCK:
        # Note: The requirement is to LOAD INTO the datastore, implying addition/overwrite,
        # not clearing the existing datastore first.
        DATASTORE.update(new_data) 
        
    return OK

# --- Command Handler ---

def handle_command(command_line):
    """Parses and executes a single command."""
    command_line = command_line.strip()
    if not command_line:
        return b"\n"

    parts = command_line.split()
    if not parts:
        return ERROR_SYNTAX

    cmd = parts[0].upper()

    try:
        # 1. ECHO
        if cmd == "ECHO":
            if len(parts) < 2:
                return b"\n"  # Echoing an empty line if no string is provided
            # Reconstruct the original string after ECHO
            response_str = " ".join(parts[1:])
            return (response_str + "\n").encode('utf-8')

        # 2/4. SET
        elif cmd == "SET":
            key, value, tags = parse_set_command(parts)
            if key is None:
                return ERROR_SYNTAX
            return process_set(key, value, tags)

        # 3. GET
        elif cmd == "GET":
            if len(parts) != 2:
                return ERROR_SYNTAX
            key = parts[1]
            with DATASTORE_LOCK:
                if key not in DATASTORE:
                    return ERROR_NOT_FOUND
                value = DATASTORE[key]["value"]
            return (value + "\n").encode('utf-8')

        # 6. GETWITHTAGS
        elif cmd == "GETWITHTAGS":
            if len(parts) != 2:
                return ERROR_SYNTAX
            key = parts[1]
            with DATASTORE_LOCK:
                if key not in DATASTORE:
                    return ERROR_NOT_FOUND
                item = DATASTORE[key]
                value = item["value"]
                # Tags must be sorted for deterministic testing
                tags_list = sorted(list(item["tags"]))
                tags_str = " ".join(tags_list)
            
            response_str = f"{value} [{tags_str}]\n"
            return response_str.encode('utf-8')

        # 7. LOAD
        elif cmd == "LOAD":
            if len(parts) != 2:
                return ERROR_SYNTAX
            filename = parts[1]
            return process_load(filename)
            
        # 8. LISTKEYSWITHTAG
        elif cmd == "LISTKEYSWITHTAG":
            if len(parts) != 3 or parts[1].upper() != "EXACT":
                return ERROR_SYNTAX
            tag = parts[2]
            
            with DATASTORE_LOCK:
                keys_with_tag = [
                    key for key, item in DATASTORE.items() 
                    if tag in item["tags"]
                ]
            
            if not keys_with_tag:
                return ERROR_NOT_FOUND
            
            # Keys must be sorted for deterministic testing
            keys_with_tag.sort() 
            keys_str = " ".join(keys_with_tag)
            response_str = f"[{keys_str}]\n"
            return response_str.encode('utf-8')

        # 9. AGGREGATION
        # Supported commands: COUNT, MAX, MIN, AVG, SUM
        elif cmd in ["COUNT", "MAX", "MIN", "AVG", "SUM"]:
            return process_aggregation(parts)

        # UNKNOWN COMMAND
        else:
            return ERROR_SYNTAX

    except Exception as e:
        # Catch unexpected errors during command execution
        print(f"SERVER ERROR: {e}")
        return ERROR_SERVER

# --- Client Connection Handler ---

def handle_client(conn, addr):
    """Handles the connection and command loop for a single client."""
    print(f"New connection from {addr}")
    
    # Read up to 4KB of data at a time
    MAX_RECV_SIZE = 4096
    # Buffer to handle partial messages across multiple recv() calls
    buffer = b""

    try:
        while True:
            # Receive data
            data = conn.recv(MAX_RECV_SIZE)
            if not data:
                break # Client disconnected

            buffer += data

            # Process commands line by line (delimited by \n)
            while b'\n' in buffer:
                # Split at the first newline
                line_bytes, buffer = buffer.split(b'\n', 1)
                
                # Decode the command line
                try:
                    command_line = line_bytes.decode('utf-8').strip()
                except UnicodeDecodeError:
                    # Send error if command is not valid UTF-8
                    conn.sendall(ERROR_SYNTAX) 
                    continue
                
                # Process the command
                response = handle_command(command_line)
                
                # Send the response back to the client
                conn.sendall(response)

            # Check for a single command without a newline at the end (edge case for telnet/nc)
            # This is optional and complex to handle perfectly, but we'll try to process 
            # the remaining buffer if it looks like a complete command (no guarantee).
            # For simplicity and adherence to standard line-based protocols, we'll wait for a newline.
            # However, if the buffer is getting too large, it might indicate a missing newline.
            if len(buffer) > MAX_RECV_SIZE * 2:
                 print(f"Warning: Buffer size exceeded max threshold ({len(buffer)} bytes), dropping data.")
                 buffer = b""


    except ConnectionResetError:
        print(f"Client {addr} forcefully disconnected.")
    except Exception as e:
        print(f"Error handling client {addr}: {e}")
    finally:
        conn.close()
        print(f"Connection closed for {addr}")


# --- Main Server Logic ---

def start_server(host='127.0.0.1', port=None):
    """Initializes and runs the TCP server."""
    
    if port is None:
        print("Error: Port number is required.")
        return

    try:
        port = int(port)
    except ValueError:
        print("Error: Port must be an integer.")
        return

    # 1. Create a socket
    server_socket = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    
    # Set socket options to reuse the address (allows quick restarts)
    server_socket.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)

    try:
        # 2. Bind the socket to the address and port
        server_socket.bind((host, port))
        
        # 3. Listen for incoming connections
        server_socket.listen(5)
        print(f"*** TCP Server is listening on {host}:{port} ***")
        
        # 4. Accept and handle connections
        while True:
            conn, addr = server_socket.accept()
            # Start a new thread to handle the client connection
            client_handler = threading.Thread(target=handle_client, args=(conn, addr))
            client_handler.start()

    except Exception as e:
        print(f"Server error: {e}")
    finally:
        server_socket.close()

if __name__ == "__main__":
    if len(sys.argv) != 2:
        print("Usage: python server.py <port>")
        sys.exit(1)
        
    PORT = sys.argv[1]
    start_server(host='127.0.0.1', port=PORT)