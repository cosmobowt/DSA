# https://www.geeksforgeeks.org/matrix-multiplication-recursive/


print("First matrix")
mat1 = [[0 for i in range(3)] for i in range(3)]
for i in range(3):
    n = list(map(int, input().split()))
    for j in range(3):
        mat1[i][j] = n[j]

print("Second matrix")
mat2 = [[0 for i in range(3)] for i in range(3)]
for i in range(3):
    n = list(map(int, input().split()))
    for j in range(3):
        mat2[i][j] = n[j]


mul_mat = [[0 for i in range(3)] for i in range(3)]
for i in range(3):
    for j in range(3):
        for k in range(3):
            mul_mat[i][j] += mat1[k][j] * mat2[i][k]

for i in mul_mat:
    print(i)
