# 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144,...

def fibonacci(num):
    if num <= 1:
        return num
    else:
        return fibonacci(num-1) + fibonacci(num-2)


n = int(input())
print(fibonacci(n))
