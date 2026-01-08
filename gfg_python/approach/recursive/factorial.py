def fact(num):
    if num <= 1:
        return num

    return num * fact(num - 1)


n = int(input())

print(f'Factorial of {n} is {fact(n)}')
