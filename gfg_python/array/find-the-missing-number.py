# https://www.geeksforgeeks.org/find-the-missing-number/

a = list(map(int, input().split()))
n = int(input())

sum_of_a = sum(a)
total = (n*(n+1))/2
print(int(total - sum_of_a))
