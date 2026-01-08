# https://www.geeksforgeeks.org/find-the-largest-pair-sum-in-an-unsorted-array/

arr = list(map(int, input().split()))

if arr[1] < arr[0]:
    first = arr[0]
    second = arr[1]
else:
    first = arr[1]
    second = arr[0]

for i in range(2, len(arr)):
    if arr[i] > first:
        second = first
        first = arr[i]
    elif arr[i] > second and arr[i] != first:
        second = arr[i]

print("Max Pair Sum is {0}".format(int(first+second)))
