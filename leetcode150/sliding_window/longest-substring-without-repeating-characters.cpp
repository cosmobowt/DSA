// https://leetcode.com/problems/longest-substring-without-repeating-characters

// Input
// s = "abcabcbb"
// Output
// 3

// Input
// s = "bbbbb"
// Output
// 1

// Input
// s = "pwwkew"
// Output
// 3

#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "abcabcbb";

    unordered_map<char, int> mp;
    int longest=0;

    int i=0;
    int j=0;

    while(j<s.size()){
        mp[s[j]]++;
        while(mp[s[j]]>1){
            mp[s[i]]--;
            i++;
        }
        longest=max(longest, j-i+1);
        j++;
    }

    cout<<longest<<endl;
}
