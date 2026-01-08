// https://leetcode.com/problems/palindrome-partitioning/

// Input
// s =
// "aab"
// Output
// [["a","a","b"],["aa","b"]]

// Input
// s =
// "a"
// Output
// [["a"]]

#include<bits/stdc++.h>
using namespace std;

bool isXpalindrome(string s, int start, int end){
    while(start<end){
        if(s[start]!=s[end]) return false;
        start++;
        end--;
    }
    return true;
}

void palindromeXpartition(string s, int start, vector<vector<string>>& fXset, vector<string>& temp){
    if(start==s.length()){
        fXset.push_back(temp);
        return;
    }
    for(int i=start; i<s.size(); i++){
        if(isXpalindrome(s, start, i)){
            temp.push_back(s.substr(start, i-start+1));
            palindromeXpartition(s, i+1, fXset, temp);
            temp.pop_back();
        }
    }
}d

int main(){
    string s = "abb";
    vector<vector<string>>fXset;
    vector<string>temp={};
    palindromeXpartition(s, 0, fXset, temp);

    for(auto row: fXset){
        for(auto col: row) cout<<col<<" ";
        cout<<endl;
    }
}