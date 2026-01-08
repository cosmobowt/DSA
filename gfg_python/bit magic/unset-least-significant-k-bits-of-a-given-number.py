# https://www.geeksforgeeks.org/unset-least-significant-k-bits-of-a-given-number/

n = int(input())
k = int(input())

mask = (-1 << k + 1)
n = n & mask
print(n)
