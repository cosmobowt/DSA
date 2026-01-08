// https://leetcode.com/problems/longest-repeating-character-replacement/

#include<bits/stdc++.h>
using namespace std;

int characterReplacement(string s, int k) {
    vector<int> mp(128,0);
    int left=0;
    int right=0;
    int max_length=0;
    int max_count=0;

    while(right<s.size()){
        mp[s[right]]++;
        max_count = max(max_count, mp[s[right]]);
        if((right-left+1)-max_count > k){
            mp[s[left]]--;
            left++;
        }
        max_length = max(max_length, right-left+1);
        right++;
    }

    return max_length;
}

int main(){
    string s = "ABAB";
    int k = 2;

    cout<<characterReplacement(s,k)<<endl;
}