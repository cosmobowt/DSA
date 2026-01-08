# https://leetcode.com/problems/set-matrix-zeroes/

# Input
# matrix = [[1,1,1],[1,0,1],[1,1,1]]
# Output
# [[1,0,1],[0,0,0],[1,0,1]]

# Input
# matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]
# Output
# [[0,0,0,0],[0,4,5,0],[0,3,1,0]]

matrix = [[0, 1, 2, 0], [3, 4, 5, 2], [1, 3, 1, 5]]
rown = len(matrix)
coln = len(matrix[0])

setr = set()
setc = set()
for i in range(rown):
    for j in range(coln):
        if matrix[i][j] == 0:
            setr.add(i)
            setc.add(j)

for i in range(rown):
    for j in range(coln):
        if i in setr or j in setc:
            matrix[i][j] = 0

print(matrix)
