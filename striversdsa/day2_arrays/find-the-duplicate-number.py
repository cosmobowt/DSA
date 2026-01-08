# https://leetcode.com/problems/find-the-duplicate-number/

# Input
# nums =
# [1,3,4,2,2]
# Output
# 2

# Input
# nums =
# [3,1,3,4,2]
# Output
# 3

nums = [1, 3, 4, 2, 2]

mapp = {}
for i in nums:
    mapp[i] = mapp.get(i, 0) + 1

for key, value in mapp.items():
    if value > 1:
        print(key)
