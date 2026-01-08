# https://www.geeksforgeeks.org/k-largestor-smallest-elements-in-an-array/

import heapq

arr = list(map(int, input().split()))
k = int(input())

h = []
heapq.heapify(h)

for i in range(len(arr)):
    heapq.heappush(h, arr[i])

    if len(h) > k:
        heapq.heappop(h)

for _ in range(len(h)):
    print(heapq.heappop(h), end=" ")
