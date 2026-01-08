# https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

# Input
# haystack =
# "sadbutsad"
# needle =
# "sad"
# Output
# 0

# Input
# haystack =
# "leetcode"
# needle =
# "leeto"
# Output
# -1

haystack = "hello"
needle = "ll"
if needle in haystack:
    print(haystack.find(needle))
else:
    print(-1)
