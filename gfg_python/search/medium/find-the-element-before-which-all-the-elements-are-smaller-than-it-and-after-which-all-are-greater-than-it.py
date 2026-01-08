# https://www.geeksforgeeks.org/find-the-element-before-which-all-the-elements-are-smaller-than-it-and-after-which-all-are-greater-than-it/

arr = list(map(int, input().split()))

arr_s = len(arr)

left_max = [None] * arr_s
right_min = [None] * arr_s

flag = 0

# create left_max
mx = float('-inf')
for i in range(arr_s):
    if arr[i] > mx:
        mx = arr[i]
    left_max[i] = mx
print(left_max)

# create right_min
mn = float('inf')
for i in reversed(range(arr_s)):
    if arr[i] < mn:
        mn = arr[i]
    right_min[i] = mn
print(right_min)

for i in range(arr_s):
    if right_min[i] == left_max[i]:
        print('Index of the element is {}'.format(i))
        flag = 1
        break

if flag == 0:
    print("No such index exits")
