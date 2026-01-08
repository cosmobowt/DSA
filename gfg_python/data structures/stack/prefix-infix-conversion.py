# https://www.geeksforgeeks.org/prefix-infix-conversion/

print("Prefix to Infix")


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
        temp = str("(" + stack.pop() + string[i] + stack.pop() + ")")
        stack.append(temp)
    i -= 1

print("Infix : {}".format(stack.pop()))
