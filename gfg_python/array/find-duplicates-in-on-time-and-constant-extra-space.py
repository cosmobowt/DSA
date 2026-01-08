# https://www.geeksforgeeks.org/find-duplicates-in-on-time-and-constant-extra-space/

a = list(map(int, input().split()))
freq_dict = {}
output_list = []
for num in a:
    freq_dict[num] = freq_dict.get(num, 0) + 1

for key, value in freq_dict.items():
    if value > 1:
        output_list.append(key)

for num in output_list:
    print(num, end=" ")
