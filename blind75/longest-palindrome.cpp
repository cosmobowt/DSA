// https://leetcode.com/problems/longest-palindrome/

#include<bits/stdc++.h>
using namespace std;

int longestPalindrome(string s) {
    unordered_map<char,int> mp;
    for(char c:s) mp[c]++;

    int count = 0;
    bool odd_exist = false;
    for(auto pair:mp){
        if(pair.second % 2 == 0) count+=pair.second;
        else {
            odd_exist = true;
            count += pair.second-1;
        }
    }

    if(odd_exist) count++;

    return count;
}

int main(){
    string s = "abccccdd";

    cout<<longestPalindrome(s)<<endl;
}
