# https://leetcode.com/problems/roman-to-integer/

# Input
# s =
# "III"
# Output
# 3

# Input
# s =
# "LVIII"
# Output
# 58

# Input
# s =
# "MCMXCIV"
# Output
# 1994


s = "III"
mapp = {'I': 1, 'V': 5, 'X': 10, 'L': 50, 'C': 100, 'D': 500, 'M': 1000}
result = 0
s = s.replace('IV', 'IIII').replace('IX', 'VIIII')
s = s.replace("XL", "XXXX").replace("XC", "LXXXX")
s = s.replace("CD", "CCCC").replace("CM", "DCCCC")
for i in s:
    result += mapp[i]
print(result)
