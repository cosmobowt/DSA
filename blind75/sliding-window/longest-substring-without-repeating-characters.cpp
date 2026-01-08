// https://leetcode.com/problems/longest-substring-without-repeating-characters/

#include<bits/stdc++.h>
using namespace std;

int lengthOfLongestSubstring(string s) {
    int n = s.size();
    unordered_map<char,int> mp;

    int i = 0;
    int j = 0;

    int mx = 0;
    while(j<n){
        mp[s[j]]++;
        while(mp[s[j]]>1){
            mp[s[i]]--;
            i++;
        }
        mx = max(mx, j-i+1);
        j++;
    }
    return mx;
}

int main(){
    string s = "abcabcbb";

    cout<<lengthOfLongestSubstring(s)<<endl;
}