# https://leetcode.com/problems/combination-sum-ii/

# Input
# candidates =
# [10,1,2,7,6,1,5]
# target =
# 8
# Output
# [[1,1,6],[1,2,5],[1,7],[2,6]]

# Input
# candidates =
# [2,5,2,1,2]
# target =
# 5
# Output
# [[1,2,2],[5]]

candidates = [10,1,2,7,6,1,5]
target = 8
candidates.sort()


def backTrack(start, target, path):
    if target == 0:
        result.append(path)
        return
    if target < 0:
        return
    for end in range(start, len(candidates)):
        if end > start and candidates[end] == candidates[end - 1]:
            continue
        backTrack(end + 1, target - candidates[end], path + [candidates[end]])


result = []
backTrack(0, target, [])
print(result)