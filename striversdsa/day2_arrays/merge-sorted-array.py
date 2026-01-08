# https://leetcode.com/problems/merge-sorted-array/

# Input
# nums1 =
# [1,2,3,0,0,0]
# m =
# 3
# nums2 =
# [2,5,6]
# n =
# 3
# Output
# [1,2,2,3,5,6]

# Input
# nums1 =
# [1]
# m =
# 1
# nums2 =
# []
# n =
# 0
# Output
# [1]

# Input
# nums1 =
# [0]
# m =
# 0
# nums2 =
# [1]
# n =
# 1
# Output
# [1]


nums1 = [1, 2, 3, 0, 0, 0]
nums2 = [2, 5, 6]
m = 3
n = 3
for i in range(m, m + n):
    nums1[i] = nums2.pop(0)
nums1.sort()

print(nums1)
