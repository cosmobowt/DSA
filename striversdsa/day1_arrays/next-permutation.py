# https://leetcode.com/problems/next-permutation

# Input
# nums =
# [1,2,3]
# Output
# [1,3,2]

# Input
# nums =
# [3,2,1]
# Output
# [1,2,3]

# Input
# nums =
# [1,1,5]
# Output
# [1,5,1]

# Input
# nums =
# [1,3,2]
# Output
# [2,1,3]


nums = [2, 3, 1]
pivot = 0
for i in reversed(range(1, len(nums))):
    if nums[i] > nums[i - 1]:
        mi = nums[i]
        for j in range(i, len(nums)):
            if nums[j] < mi and nums[j] > nums[i - 1]:
                mi = nums[j]
        for j in range(i, len(nums)):
            if nums[j] == mi:
                pivot = i
                temp = nums[j]
                nums[j] = nums[i - 1]
                nums[i - 1] = temp
                break
        break
if pivot == 0:
    nums.sort()
elif pivot < len(nums) - 1:
    rightside = nums[pivot:]
    rightside.sort()
    for i in range(pivot, len(nums)):
        nums[i] = rightside.pop(0)

print(nums)
