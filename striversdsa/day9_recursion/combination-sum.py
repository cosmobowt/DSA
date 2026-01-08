# https://leetcode.com/problems/combination-sum/

# Input
# candidates =
# [2,3,6,7]
# target =
# 7
# Output
# [[2,2,3],[7]]

# Input
# candidates =
# [2,3,5]
# target =
# 8
# Output
# [[2,2,2,2],[2,3,3],[3,5]]

candidates = [2,3,6,7]
target = 7

def backTrack(start, target, path):
    if target == 0:
        result.append(path)
        return
    if target < 0:
        return
    for end in range(start, len(candidates)):
        backTrack(end, target-candidates[end],path+[candidates[end]])


result = []
backTrack(0, target,[])
print(result)