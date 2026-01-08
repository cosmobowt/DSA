# https://leetcode.com/problems/sort-colors/

# Input
# nums = [2,0,2,1,1,0]
# Output
# [0,0,1,1,2,2]

# Input
# nums = [2,0,1]
# Output
# [0,1,2]


nums = [2, 0, 2, 1, 1, 0]

zero = 0
one = 0
two = 0

for i in nums:
    if i == 0:
        zero += 1
    elif i == 1:
        one += 1
    else:
        two += 1

for i in range(0, zero):
    nums[i] = 0
for i in range(zero, zero + one):
    nums[i] = 1
for i in range(zero + one, len(nums)):
    nums[i] = 2

print(nums)