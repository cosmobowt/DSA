# https://leetcode.com/problems/palindrome-partitioning/

s = "aaab"


def is_palindrome(s):
    return s == s[::-1]


def backtrack(start, path):
    if start == len(s):
        result.append(path[:])
        return
    for end in range(start + 1, len(s) + 1):
        substring = s[start:end]
        if is_palindrome(substring):
            path.append(substring)
            backtrack(end, path)
            path.pop()


result = []
backtrack(0, [])
print(result)
