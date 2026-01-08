def binary_search(arr, low, high, ex):
    if high >= low:
        mid = low + ((high - low) // 2)
        if arr[mid] == ex:
            print("Element is present at index {}".format(mid))
        elif arr[mid] > ex:
            binary_search(arr, low, mid - 1, ex)
        else:
            binary_search(arr, mid + 1, high, ex)
    else:
        print(-1)


arr = list(map(int, input().split()))
ex = int(input())

binary_search(arr, 0, len(arr) - 1, ex)
