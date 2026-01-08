# https://leetcode.com/problems/pascals-triangle/

# Input
# numRows = 5
# Output
# [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

# Input
# numRows =1
# Output
# [[1]]

numRows = 5

pt = [[1], [1, 1]]
pt_l = len(pt)
if numRows == 0:
    print([])
elif numRows == 1:
    print(pt[:1])
elif numRows == 2:
    print(pt)
else:
    for _ in range(2, numRows):
        temp = []
        pt_last = pt[-1]
        temp.append(pt_last[0])
        for i in range(1, len(pt_last)):
            temp.append(pt_last[i] + pt_last[i - 1])
        temp.append(pt_last[-1])
        pt.append(temp)
print(pt)