# https://www.geeksforgeeks.org/find-first-repeating-element-array-integers/

arr = list(map(int, input().split()))

mapp = {}
flag = 0
for i in arr:
    mapp[i] = mapp.get(i, 0) + 1
for key, value in mapp.items():
    if value > 1:
        print(key)
        flag = 1
        break

if flag == 0:
    print("There are no repeating elements")
