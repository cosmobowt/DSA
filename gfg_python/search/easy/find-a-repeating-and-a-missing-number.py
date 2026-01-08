# https://www.geeksforgeeks.org/find-a-repeating-and-a-missing-number/

arr = list(map(int, input().split()))

mapp = {}
flag = 0
for i in arr:
    mapp[i] = mapp.get(i, 0) + 1

repeated_key = [key for key, val in mapp.items() if val == 2]

arr_len = len(arr)
total = (arr_len*(arr_len + 1)) / 2

arr_sum = sum(arr)

miss = int(total - (arr_sum - repeated_key[0]))

print("Repeated = {}".format(repeated_key[0]))
print("Missing = {}".format(miss))
