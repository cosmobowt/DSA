# 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144,...

n = int(input())

f = [0, 1]

for i in range(2, n+1):
    f.append(f[i-1] + f[i-2])

print(f[n])
