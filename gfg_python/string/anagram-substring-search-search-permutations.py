# https://www.geeksforgeeks.org/anagram-substring-search-search-permutations/

txt = str(input())
pat = str(input())

txt_s = len(txt)
pat_s = len(pat)

for i in range(0, txt_s - pat_s + 1):
    if sorted(txt[i:i + pat_s]) == sorted(pat):
        print("Found at Index {}".format(int(i)))
