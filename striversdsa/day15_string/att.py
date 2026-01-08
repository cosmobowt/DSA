# https://leetcode.com/problems/string-to-integer-atoi/

s = "42"
res = ""
for i in s:
    if i == "-":
        res += i
