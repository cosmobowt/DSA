# https://leetcode.com/problems/majority-element-ii/

# Input
# nums =
# [3,2,3]
# Output
# [3]

# Input
# nums =
# [1]
# Output
# [1]

# Input
# nums =
# [1,2]
# Output
# [1,2]

nums = [3, 2, 3]

d = {}
for i in nums:
    d[i] = d.get(i, 0) + 1

keys = [key for key, val in d.items() if val > (len(nums) / 3)]
print(keys)
