# https://leetcode.com/problems/search-a-2d-matrix/

# Input
# matrix =
# [[1,3,5,7],[10,11,16,20],[23,30,34,60]]
# target =
# 3
# Output
# true

# Input
# matrix =
# [[1,3,5,7],[10,11,16,20],[23,30,34,60]]
# target =
# 13
# Output
# false


matrix = [[1, 3, 5, 7], [10, 11, 16, 20], [23, 30, 34, 60]]
target = 3

row = -1
for i in range(len(matrix)):
    if matrix[i][0] <= target <= matrix[i][-1]:
        row = int(i)
        break
if row < 0:
    print(False)

if target in matrix[row]:
    print(True)
else:
    print(False)
