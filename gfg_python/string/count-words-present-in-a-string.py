# https://www.geeksforgeeks.org/count-words-present-in-a-string/

words = eval(input())  # accept list as input in [] format
string = str(input()).lower()

words = set(words)
string_words = list(map(str, string.split()))

print(words)
print(string_words)

count = 0
for i in words:
    i = i.lower()
    if i in string_words:
        count += 1

print(count)
