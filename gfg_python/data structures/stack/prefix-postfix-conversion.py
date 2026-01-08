# https://www.geeksforgeeks.org/prefix-postfix-conversion/

print("Prefix to Postfix")


def isOperator(c):
    if c in ["*", "+", "-", "/", "^", "(", ")"]:
        return True
    else:
        return False


string = str(input())

stack = []

i = len(string) - 1
while i >= 0:
    if not isOperator(string[i]):
        stack.append(string[i])
    else:
        temp = str(stack.pop() + stack.pop() + string[i])
        stack.append(temp)
    i -= 1

print("Postfix : {}".format(stack.pop()))
