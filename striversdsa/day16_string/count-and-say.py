# https://leetcode.com/problems/count-and-say/

# Input
# n =
# 1
# Output
# "1"

# Input
# n =
# 4
# Output
# "1211"


n = 4


def countAndSay(n):
    if n == 1:
        return "1"
    else:
        x = countAndSay(n - 1)
        start = x[0]
        count = 1
        s = ""
        for i in range(1, len(x)):
            if start == x[i]:
                count += 1
            else:
                s += str(count)
                s += str(start)
                start = x[i]
                count = 1
        s += str(count)
        s += str(start)
        return s


print(countAndSay(n))
