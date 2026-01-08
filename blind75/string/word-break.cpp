// https://leetcode.com/problems/word-break/

// Input
// s = "leetcode"
// wordDict = ["leet","code"]
// Output
// true

// Input
// s = "applepenapple"
// wordDict = ["apple","pen"]
// Output
// true

// Input
// s = "catsandog"
// wordDict = ["cats","dog","sand","and","cat"]
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool wordBreak(string s, vector<string>& wordDict) {
    int n = s.size();
    if(n==0) return false;
    vector<bool> dp(n+1, false);
    dp[0] = true;

    for(int i=1; i<=n; i++){
        for(string w: wordDict){
            int wlen = w.size();
            if(i>=wlen && dp[i-wlen]==true && s.substr(i-wlen,wlen)==w){
                dp[i] = true;
            }
        }
    }
    return dp[n];
}

int main(){
    string s = "leetcode";
    vector<string> wordDict = {"leet","code"};

    cout<<wordBreak(s,wordDict)<<endl;
}