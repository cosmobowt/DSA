# https://www.geeksforgeeks.org/merge-two-sorted-arrays/

a = list(map(int, input().split()))
b = list(map(int, input().split()))
c = []

a_len = len(a)
b_len = len(b)

i = 0
j = 0

while i < a_len and j < b_len:

    if a[i] < b[j]:
        c.append(a[i])
        i += 1
    else:
        c.append(b[j])
        j += 1

if i < a_len:
    c = c + a[i:]
if j < b_len:
    c = c + b[j:]

print(c)
