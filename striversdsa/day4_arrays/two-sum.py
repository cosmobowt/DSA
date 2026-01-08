# https://leetcode.com/problems/two-sum/

# Input
# nums =
# [2,7,11,15]
# target =
# 9
# Output
# [0,1]

# Input
# nums =
# [3,2,4]
# target =
# 6
# Output
# [1,2]

# Input
# nums =
# [3,3]
# target =
# 6
# Output
# [0,1]

nums = [2, 7, 11, 15]
target = 9

numsl = len(nums)
d = {}
for i in range(numsl):
    rem = target - nums[i]
    # for j in range(i+1,numsl):
    #     if rem == nums[j]:
    #         return[i,j]
    if rem in d.keys():
        print([d[rem], i])
    d[nums[i]] = i
