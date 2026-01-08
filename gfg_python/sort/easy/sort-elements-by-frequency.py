# https://www.geeksforgeeks.org/sort-elements-by-frequency/

arr = list(map(int, input().split()))

mapp = {}

for i in range(len(arr)):
    mapp[arr[i]] = mapp.get(arr[i], 0) + 1

# sort dict by values
sorted_dict = dict(sorted(mapp.items(), key=lambda x: x[1]))

for key, value in reversed(sorted_dict.items()):
    for i in range(value):
        print(key, end=' ')
