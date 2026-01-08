# https://leetcode.com/problems/valid-anagram/

# Input
# s =
# "anagram"
# t =
# "nagaram"
# Output
# true

# Input
# s =
# "rat"
# t =
# "car"
# Output
# false

s = "anagram"
t = "nagaram"
mapp1 = {}
mapp2 = {}
for i in s:
    mapp1[i] = mapp1.get(i, 0) + 1
for i in t:
    mapp2[i] = mapp2.get(i, 0) + 1
if mapp1 == mapp2:
    print(True)
else:
    print(False)