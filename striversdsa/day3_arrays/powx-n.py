# https://leetcode.com/problems/powx-n/

# Input
# x =
# 2.00000
# n =
# 10
# Output
# 1024.00000

# Input
# x =
# 2.10000
# n =
# 3
# Output
# 9.26100

# Input
# x =
# 2.00000
# n =
# -2
# Output
# 0.25000
def myPow(x, n):
    if n == 0:
        return 1
    if n < 0:
        x **= -1
        n *= -1

    if n % 2 == 1:
        return (x * myPow(x, n - 1))
    else:
        num = myPow(x, n // 2)
        return (num * num)


print(myPow(2.00000, 10))
