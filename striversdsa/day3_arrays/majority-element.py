# https://leetcode.com/problems/majority-element/

# Input
# nums =
# [3,2,3]
# Output
# 3

# Input
# nums =
# [2,2,1,1,1,2,2]
# Output
# 2

nums = [3, 2, 3]

d = {}
for i in nums:
    d[i] = d.get(i, 0) + 1

key = [key for key, val in d.items() if val == max(d.values())]
print(key[0])
