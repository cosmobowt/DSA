# https://www.geeksforgeeks.org/find-the-largest-three-elements-in-an-array/

arr = list(map(int, input().split()))

if len(arr) > 3:
    fir = sec = thi = float('-inf')

    for i in range(len(arr)):
        if arr[i] > fir:
            thi = sec
            sec = fir
            fir = arr[i]
        elif arr[i] > sec and arr[i] != fir:
            thi = sec
            sec = arr[i]
        elif arr[i] > thi and arr[i] != fir and arr[i] != sec:
            thi = arr[i]

    print("Three largest elements are = {} {} {}".format(fir, sec, thi))

else:
    print("Array is small than 3 digits")
