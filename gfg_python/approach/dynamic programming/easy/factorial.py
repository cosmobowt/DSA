n = int(input())

factorial = [1, 1]

for i in range(2, n+1):
    factorial.append(i * factorial[i-1])

print(f'Factorial of {n} is {factorial[n]}')
