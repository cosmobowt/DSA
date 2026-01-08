# https://leetcode.com/problems/subsets-ii/

nums = [1, 2, 2]

def listSubset(start):
    if start == len(nums):
        return
    for end in range(start+1, len(nums)+1):
        substring = nums[start:end]
        res.append(substring)
    listSubset(start+1)

res = [[]]
listSubset(0)
setres = []
for i in res:
    if i not in setres:
        setres.append(i)
print(setres)