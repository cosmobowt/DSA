// https://leetcode.com/problems/longest-palindromic-substring/

// Input
// s = "babad"
// Output
// "bab"

// Input
// s = "cbbd"
// Output
// "bb"

#include<bits/stdc++.h>
using namespace std;

int expand(string s, int left, int right){
    while(left>=0 && right<s.size() && s[left]==s[right]){
        left--;
        right++;
    }
    return right-left-1;
}

string longestPalindrome(string s) {
    int n = s.size();
    if(n==0) return "";

    int start=0;
    int longest=0;

    for(int i=0; i<n; i++){
        int odd = expand(s, i, i);
        int even = expand(s, i, i+1);
        int cur_longest = max(odd,even);

        if(cur_longest>longest){
            start = i - (cur_longest-1)/2;
            longest = cur_longest;
        }
    }

    return s.substr(start,longest);
}

int main(){
    string s = "babad";

    cout<<longestPalindrome(s)<<endl;
}