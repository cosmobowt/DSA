// https://leetcode.com/problems/unique-length-3-palindromic-subsequences

// Input
// s = "aabca"
// Output
// 3

// Input
// s = "adc"
// Output
// 0

// Input
// s = "bbcbaba"
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int countPalindromicSubsequence(string s) {
    unordered_set<char> unique_char(s.begin(), s.end());
    int count = 0;

    for(auto i: unique_char){
        int left = s.find(i);
        int right = s.rfind(i);
        unordered_set<char> middle_chars;
        if (left != right) {
            for (int i = left + 1; i < right; ++i) {
                middle_chars.insert(s[i]);
            }
        }
        count += middle_chars.size();
    }
    return count;
}

int main(){
    string s = "aabca";

    cout<<countPalindromicSubsequence(s)<<endl;
}