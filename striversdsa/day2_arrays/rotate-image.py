# https://leetcode.com/problems/rotate-image/

# Input
# matrix =
# [[1,2,3],[4,5,6],[7,8,9]]
# Output
# [[7,4,1],[8,5,2],[9,6,3]]

# Input
# matrix =
# [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
# Output
# [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]

matrix = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]

for i in range(len(matrix)):
    for j in range(i, len(matrix[0])):
        temp = matrix[i][j]
        matrix[i][j] = matrix[j][i]
        matrix[j][i] = temp
for i in range(len(matrix)):
    for j in range(0, len(matrix[0]) // 2):
        temp = matrix[i][j]
        matrix[i][j] = matrix[i][(len(matrix[0]) - 1) - j]
        matrix[i][(len(matrix[0]) - 1) - j] = temp
print(matrix)
