# https://leetcode.com/problems/merge-intervals/

# Input
# intervals =
# [[1,3],[2,6],[8,10],[15,18]]
# Output
# [[1,6],[8,10],[15,18]]

# Input
# intervals =
# [[1,4],[4,5]]
# Output
# [[1,5]]

# Input
# intervals =
# [[1,4],[0,4]]
# Output
# [[0,4]]

# Input
# intervals =
# [[1,4],[0,4]]
# Output
# [[0,4]]

intervals = [[1, 3], [2, 6], [8, 10], [15, 18]]

intervals.sort()
mrg = [intervals[0]]
for i in intervals:
    if mrg[-1][-1] >= i[0]:
        if i[-1] > mrg[-1][-1]:
            right = i[-1]
        else:
            right = mrg[-1][-1]
        temp = [mrg[-1][0], right]
        mrg.pop()
        mrg.append(temp)
    else:
        mrg.append(i)
print(mrg)
