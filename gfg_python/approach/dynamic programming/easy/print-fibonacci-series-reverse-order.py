# https://www.geeksforgeeks.org/print-fibonacci-series-reverse-order/

n = int(input())

fib = [0, 1]

for i in range(2, n+1):
    fib.append(fib[i-1] + fib[i-2])

for i in reversed(range(n)):
    print(fib[i], end=" ")
