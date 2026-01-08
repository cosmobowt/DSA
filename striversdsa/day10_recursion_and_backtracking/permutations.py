# https://leetcode.com/problems/permutations/

nums = [1, 2, 3]


# Input
# nums =
# [1,2,3]
# Output
# [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,2,1],[3,1,2]]

# Input
# nums =
# [0,1]
# Output
# [[0,1],[1,0]]

# Input
# nums =
# [1]
# Output
# [[1]]
def backTracking(start):
    if start == len(nums):
        result.append(nums[:])
        return
    for end in range(start, len(nums)):
        nums[start], nums[end] = nums[end], nums[start]
        backTracking(start + 1)
        nums[start], nums[end] = nums[end], nums[start]


result = []
backTracking(0)
print(result)
