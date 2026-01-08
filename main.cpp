#include <bits/stdc++.h>
using namespace std;

int main(){

    //VECTOR 
    //indexing in vector starts with 0 to size-1

    vector<int> myVector; // Empty vector of integers
    vector<int> myVector = {1, 2, 3, 4, 5}; // Vector initialized with a list
    vector<int> vec(10, 5); // Create a vector of size 10, with all elements initialized to 5

    myVector.push_back(10); // Add 10 to the end of the vector
    myVector.insert(myVector.begin() + 1, 20); // Insert 20 at position 1

    myVector.pop_back(); // Remove the last element
    myVector.erase(myVector.begin() + 1); // Remove the element at position 1
    myVector.clear(); // Remove all elements

    int value1 = myVector[0]; // Access element at position 0
    int value3 = myVector.front(); // Access the first element
    int value4 = myVector.back(); // Access the last element

    size_t size = myVector.size(); // Number of elements

    // begin(): Returns an iterator to the first element.
    // end(): Returns an iterator to one past the last element.
    // cbegin(), cend(): Constant iterators for read-only access.

    sort(vec.begin(), vec.end()); // Sort in ascending order
    sort(vec.begin(), vec.end(), greater<int>()); // Sort in descending order

    sort(vec.begin() + 1, vec.end()); // Sort a subset of the vector (from index 1 to the end)

    //Iterating Over a vector
    for (const int& value : myVector) {
        cout << value << " ";
    }

    // Create a new vector with enough space
    vector<int> result;
    result.reserve(vec1.size() + vec2.size());
    // Insert elements from vec1 and vec2 into result
    result.insert(result.end(), vec1.begin(), vec1.end());
    result.insert(result.end(), vec2.begin(), vec2.end());

    reverse(vec.begin(), vec.end()); // Reverse the vector

    int max_candy = *max_element(candies.begin(), candies.end()); // gives max element

    int total = accumulate(nums.begin(), nums.end(), 0); // add all elements in nums

    auto it = find(vec.begin(), vec.end(), valueToFind); //The std::find function from the <algorithm> header is a simple and commonly used method to search for an element in a vector. It returns an iterator to the first occurrence of the element or vec.end() if the element is not found.
    index = it-vec.begin() // To get index

    bool b = binary_search(vec.begin(), vec.end(), target); // Return True or False

    vector<vector<int>> matrix(rows, vector<int>(cols, initialValue)); // Initialize a matrix with rows and columns, all elements set to initialValue

    bool cmp(vector<int>& a, vector<int>& b) {
        return a[0] > b[0]; // Sort in descending order
    }
    sort(points.begin(), points.end(), cmp) 

    sort(vec.begin(), vec.end(), greater<int>()) // Sort in descending order

    vector<pair<float, int>> ratio; // pair of values in vector
    ratio[i].second


    cout << "Min: " << min(8, 5) << endl; // 2 Values
    cout << "Max: " << max(8, 5) << endl; // 2 Values
    cout << "Min: " << min({3, 7, 2, 8, 5}) << endl; //Multiple Values
    cout << "Max: " << max({3, 7, 2, 8, 5}) << endl; // Multiple Values

    swap(var1, var2);

    //MAP

    map<int, string> myMap; // Declare

    myMap[3] = "three"; // Inserts a new key-value pair
    myMap[1] = "uno";   // Updates the value for the key 1

    cout << myMap[2] << endl; // Outputs: two
    cout << myMap.at(2) << endl; // Outputs: two

    //Finding Elements
    //To find an element, use the find function, which returns an iterator to the element or end() if the key is not found.
    auto it = myMap.find(2);
    if (it != myMap.end()) {
        cout << "Found: " << it->second << endl; // Outputs: two
    } else {
        cout << "Key not found" << endl;
    }

    //Removing Elements
    myMap.erase(2); // Removes the element with key 2

    //Remove by iterator:
    auto it = myMap.find(1);
    if (it != myMap.end()) {
        myMap.erase(it); // Removes the element pointed to by iterator
    }

    //Iterating Over a map
    for (const auto& pair : myMap) {
        cout << "Key: " << pair.first << ", Value: " << pair.second << endl;
    }

    cout << "Size: " << myMap.size() << endl; // Number of elements
    cout << "Is empty: " << (myMap.empty() ? "Yes" : "No") << endl;

    myMap.clear(); // Removes all elements

    //Checking if a Key Exists:
    if (myMap.count(3) > 0) {
        cout << "Key 3 exists" << endl;
    } else {
        cout << "Key 3 does not exist" << endl;
    }

    for(auto val: nums) mapp[val]++; // default value of key is 0 in map



    //SET (unique elements)

    set<int> mySet; //Declaring set

    mySet.insert(10); //Inserting Elements


    //Accessing Elements
    //std::set does not provide direct access to elements by index. Instead, you use iterators to access elements:
    for (const auto& element : mySet) {
        cout << element << " ";
    }

    //Finding Elements
    //To check if an element exists, use find. It returns an iterator to the element or end() if not found:
    auto it = mySet.find(20);
    if (it != mySet.end()) {
        cout << "Element 20 found" << endl;
    } else {
        cout << "Element 20 not found" << endl;
    }

    *mySet.begin() //get first element of set

    mySet.erase(20); // Removes the element with value 20

    auto it = mySet.find(30);   // search from left
    auto it = mySet.rfind(30);  //search from right
    if (it != mySet.end()) {
        mySet.erase(it); // Removes the element pointed to by iterator
    }

    mySet.clear(); // Removes all elements

    // Convert the vector to a set
    set<int> s(vec.begin(), vec.end());





    //STACK //FILO   //same functions for QUEUE, but FIFO

    stack<int> s; // Define stack

    //Add element to stack
    s.push(1);
    s.push(2);
    s.push(3);

    s.pop(); // Removes 3

    int topElement = s.top(); // topElement is 2 // .front() for queue

    bool isEmpty = s.empty(); // Returns false if stack is not empty

    size_t size = s.size(); // Number of elements in the stack





    // DEQUE

    deque<int> myDeque;//

    myDeque.push_back(20); // Inserts 20 at the end
    myDeque.push_front(5); // Inserts 5 at the beginning

    cout << myDeque.front() << std::endl; // Access the first element
    cout << myDeque.back() << std::endl;  // Access the last element

    myDeque.pop_back(); // Removes the last element
    myDeque.pop_front(); // Removes the first element

    //Iterating Over a std::deque
    for (const auto& element : myDeque) {
        cout << element << " ";
    }




    // SLICE

    //Slicing array
    int arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int slice[5]; // Slice of size 5
    // Copy part of the array
    copy(arr + 2, arr + 7, slice);

    //Slicing vector
    vector<int> vec = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    // Create a slice from index 2 to 6
    vector<int> slice(vec.begin() + 2, vec.begin() + 7);
    // Print the slice
    for (int value : slice) {
        cout << value << " ";
    }




    //STRING

    string s1 = "World";                 // Assign a new value
    s1.append("!");               // Append to the string
    s1 += "!!";                   // Another way to append
    s1.insert(5, " beautiful");  // Insert at position 5
    s1.erase(5, 10);              // Erase 10 characters starting from position 5
    s1.replace(0, 5, "Hi");       // Replace 5 characters starting from position 0

    string s5 = s2 + " " + s3;  // Concatenate using + operator

    size_t length = s1.length();    // or s1.size()

    s1.clear();                    // Clear the string, making it empty
    bool isEmpty = s1.empty();     // Check if the string is empty

    size_t pos = s5.find("World"); // Find index of "World", if not found return -1
    pos = s5.find('o');            // Find position of character 'o'

    bool isEqual = (s2 == s3);     // Compare for equality
    bool isLess = (s2 < s3);       // Compare lexicographically

    string str = "Hello, World!";
    string sub = str.substr(7, 5); // Extract substring starting from index 7 with length 5

    string str = "Hello, World!";
    string lower = tolower(str);   //hello, world!

    int num = 42;
    string s = to_string(num); // convert number to string

    string str = "12345";
    int num = stoi(str);      // convert string to number

    isdigit(c);
    isalpha(c);
    islower(str[0]);
    sts[0] = toupper(str[0]);

    if(isalnum(c))  //the function isalnum() is used to check if a given character is alphanumeric, meaning it is either a letter (a-z, A-Z) or a digit (0-9)


    if (str.find("abc") != std::string::npos) {
        std::cout << "'abc' found at position " << pos << std::endl;
    } else {
        std::cout << "'abc' not found!" << std::endl;
    }

    //sentence split by whitespaces
    vector<string> splitSentence(const string& sentence) {
        vector<string> words;
        istringstream iss(sentence);
        string word;
        while (iss >> word) {
            words.push_back(word);
        }
        return words;
    }
    int main() {
        string sentence = "This is a sample sentence.";
        vector<string> words = splitSentence(sentence);
        for (const auto& word : words) {
            cout << word << endl;
        }
        return 0;
    }

    //The find method searches for the first occurrence of a substring within a string. 
    //It returns the position of the first character of the found substring or std::string::npos if not found.
    int main() {
        string s = "Hello, World!";
        string toFind = "World";
        size_t pos = s.find(toFind);
        if (pos != string::npos) {
            cout << "Substring found at position: " << pos << endl;
        } else {
            cout << "Substring not found" << endl;
        }
        return 0;
    }

    //Regex
    string text = "The quick brown fox jumps over the lazy dog.";
    regex pattern("lazy");
    string replacement = "sleepy";
    // Replace all occurrences of "lazy" with "sleepy"
    string result = regex_replace(text, pattern, replacement);



    // UNORDERED MAP

    unordered_map<int, string> umap; //Define unordered map



    // Matrix



    // LINKED LIST 

    ListNode* dummy = new ListNode(0); // Create a new node with value 0
    ListNode* current = dummy; // create a new pointer pointing another node

    ListNode* temp = head; // create a pointer pointing head
    temp = temp->next; // pointer points to next node
    temp->next = temp->next->next; // change next of current node to next of next node

    node->val = node->next->val; //Change value of current node to next node value

    delete(delnode); // Delete a node

    //Size of linked list
    while(temp!=NULL){
        size++;
        temp = temp->next;
    }




    // PRIORITY QUEUE (works like heap, sort the array while filling it.)


    priority_queue<int> pq; //MAX heap
    priority_queue<int, vector<int>, greater<int>> pq; //MIN heap

    minHeap.push(10);
    minHeap.push(5);
    minHeap.push(20);

    int topElement = pq.top();  // topElement will be 20

    pq.pop();  // Removes the element 20

    bool isEmpty = pq.empty();  // Returns false if the queue has elements

    size_t size = pq.size();  // Returns the number of elements





    // TREES

    TreeNode* root = new TreeNode(arr[0]);  // define root
    root->val;   // value of root
    root->left;   // left node of root
    root->right;   // right node of root

    root = new TreeNode(x);  // attach new node to root

    // numbers
    int max_int = int_MAX;
    int min_int = int_MIN;
    long long mx = LLONG_MAX;

    //c++ always does floor by default



    //BIT manipulation

    int a = 0 - 'a' //return ascii value
    char c = 0 + 'a' //return char value


    // lower_bound: Finds the first occurrence of the value (or the next greater if not present)
    auto lb = lower_bound(v.begin(), v.end(), i);
    // upper_bound returns an iterator pointing to the first element that is greater than a given value.

    if(lb != v.end()) max_value = *lb; //value present at lb iterator
}