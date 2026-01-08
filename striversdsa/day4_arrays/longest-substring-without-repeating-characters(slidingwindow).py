# https://leetcode.com/problems/longest-substring-without-repeating-characters/

# Input
# s = "abcabcbb"
# Output
# 3

# Input
# s = "bbbbb"
# Output
# 1

# Input
# s = "pwwkew"
# Output
# 3

s = "pwwkew"
temp = set()
mx = 0
temp_c = 0
for i in range(len(s)):
    end = i
    while s[end] not in temp:
        temp.add(s[end])
        end += 1
        if end == len(s):
            break
    temp_c = len(temp)
    mx = max(temp_c, mx)
    temp.clear()
print(mx)
