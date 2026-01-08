// https://leetcode.com/problems/longest-common-subsequence/

// Input
// text1 = "abcde"
// text2 = "ace"
// Output
// 3

// Input
// text1 = "abc"
// text2 = "abc"
// Output
// 3

// Input
// text1 = "abc"
// text2 = "def"
// Output
0

#include<bits/stdc++.h>
using namespace std;

int longestCommonSubsequence(string text1, string text2) {
    int t1size = text1.size();
    int t2size = text2.size();

    vector<vector<int>> dp(t1size+1, vector<int>(t2size+1,0));

    for(int i=1; i<=t1size; i++){
        for(int j=1; j<=t2size; j++){
            if(text1[i-1]==text2[j-1]) dp[i][j] = dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
        }
    }

    return dp[t1size][t2size];
}

int main(){
    string text1 = "ace";
    string text2 = "abcde";

    cout<<longestCommonSubsequence(text1,text2)<<endl;
}