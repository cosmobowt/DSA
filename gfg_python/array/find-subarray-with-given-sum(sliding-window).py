# https://geeksforgeeks.org/find-subarray-with-given-sum/

# sliding window

a = list(map(int, input().split()))
total = int(input())

a_length = len(a)
start = 0
end = 1

current_sum = a[0]

flag = 0
while end < a_length:

    if current_sum == total:
        print("Sum is found between index {0} and {1}".format(start, end-1))
        flag = 1
        break

    if current_sum < total:
        current_sum += a[end]
        end += 1

    if current_sum > total:
        current_sum = current_sum - a[start]
        start += 1

if flag == 0:
    print("No subarray found")
