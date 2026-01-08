# https://www.geeksforgeeks.org/two-pointers-technique/

arr = list(map(int, input().split()))
x = int(input())

i = 0
j = len(arr) - 1

flag = 0
while i < j:

    if arr[i] + arr[j] == x:
        flag = 1
        print(True)
        break

    elif arr[i] + arr[j] > x:
        j -= 1
    else:
        i += 1

if flag == 0:
    print(False)
