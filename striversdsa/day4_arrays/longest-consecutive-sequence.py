# https://leetcode.com/problems/longest-consecutive-sequence/

# Input
# nums =
# [100,4,200,1,3,2]
# Output
# 4

# Input
# nums =
# [0,3,7,2,5,8,4,6,0,1]
# Output
# 9

nums = [100, 4, 200, 1, 3, 2]
uniq_n = set(nums)
lon_seq = 0
for i in nums:

    if i - 1 not in uniq_n:
        counter = 0

        while i in uniq_n:
            counter += 1
            i += 1

        lon_seq = max(counter, lon_seq)

print(lon_seq)
