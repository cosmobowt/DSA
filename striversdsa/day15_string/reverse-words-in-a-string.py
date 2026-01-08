# https://leetcode.com/problems/reverse-words-in-a-string/

# Input
# s =
# "the sky is blue"
# Output
# "blue is sky the"

# Input
# s =
# "  hello world  "
# Output
# "world hello"

# Input
# s =
# "a good   example"
# Output
# "example good a"


s = "the sky is blue"
words = s.split()
reverse_words = words[::-1]
res = ' '.join(reverse_words)
print(res)
