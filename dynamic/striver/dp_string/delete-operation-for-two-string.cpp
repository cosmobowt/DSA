// https://leetcode.com/problems/delete-operation-for-two-strings/

// Input
// word1 = "sea"
// word2 = "eat"
// Output
// 2

// Input
// word1 = "leetcode"
// word2 = "etco"
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int minDistance(string word1, string word2) {
    int m = word1.size();
    int n = word2.size();
    vector<vector<int>> dp(m+1, vector<int>(n+1,0));

    for(int i=1; i<m+1; i++){
        for(int j=1; j<n+1; j++){
            if(word1[i-1]==word2[j-1]) dp[i][j] = dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
        }
    }

    int lcs = dp[m][n];
    int insert = m-lcs;
    int del = n-lcs;

    return insert+del;
}

int main(){
    string word1 = "sea";
    string word2 = "eat";

    cout<<minDistance(word1,word2)<<endl;
}