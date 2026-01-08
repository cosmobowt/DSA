# https://www.geeksforgeeks.org/postfix-prefix-conversion/

print("Postfix to Prefix")


def isOperator(c):
    if c in ["*", "+", "-", "/", "^", "(", ")"]:
        return True
    else:
        return False


string = str(input())

stack = []

i = 0
j = len(string) - 1
while i <= j:
    if not isOperator(string[i]):
        stack.append(string[i])
    else:
        op1 = stack.pop()
        op2 = stack.pop()
        temp = str(string[i] + op2 + op1)
        stack.append(temp)
    i += 1

print("Prefix : {}".format(stack.pop()))
