# https://www.geeksforgeeks.org/reversing-first-k-elements-queue/
from collections import deque

arr = list(map(int, input().split()))
k = int(input())

que = deque(arr)
tempq = deque()

for _ in range(k):
    tempq.append(que.popleft())

for _ in range(k):
    que.appendleft(tempq.popleft())

print(*que)
