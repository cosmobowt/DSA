# https://www.geeksforgeeks.org/kth-non-repeating-character/

string = str(input())
k = int(input())

freq = {}
freq_one = []

for i in string:
    freq[i] = freq.get(i, 0) + 1

for key, value in freq.items():
    if value == 1:
        freq_one.append(key)

if k > len(freq_one):
    print("Less than k non-repeating characters in input.")
else:
    print(freq_one[k-1])


