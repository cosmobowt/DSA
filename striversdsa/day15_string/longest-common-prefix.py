# https://leetcode.com/problems/longest-common-prefix/

# Input
# strs =
# ["flower","flow","flight"]
# Output
# "fl"

# Input
# strs =
# ["dog","racecar","car"]
# Output
# ""

strs = ["flower", "flow", "flight"]
res = 0
ss = sorted(strs)
first = ss[0]
last = ss[-1]
for i in range(min(len(first), len(last))):
    if first[i] == last[i]:
        res += 1
    else:
        break
print(first[:res])
