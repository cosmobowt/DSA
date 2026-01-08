# https://www.geeksforgeeks.org/array-rotation/

a = list(map(int, input().split()))
b = int(input())

temp = a[b:] + a[:b]
print(temp)
