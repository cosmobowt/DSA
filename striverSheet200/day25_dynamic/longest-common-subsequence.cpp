// https://leetcode.com/problems/longest-common-subsequence/

// Input
// text1 =
// "abcde"
// text2 =
// "ace"
// Output
// 3

// Input
// text1 =
// "abc"
// text2 =
// "def"
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string text1 = "abcde"; 
    string text2 = "ace";

    int t1size = text1.size();
    int t2size = text2.size();

    vector<vector<int>> dp(t1size+1, vector<int>(t2size+1, -1) );

    for (int i=0; i<t1size+1; i++) dp[i][0] = 0;
    for (int i=0; i<t2size+1; i++) dp[0][i] = 0;

    for(int i=1; i<t1size+1; i++)
    {
        for (int j=1; j<t2size+1; j++)
        {
            if(text1[i-1]==text2[j-1]) dp[i][j]=1+dp[i-1][j-1];
            else dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
        }
    }
    cout<< dp[t1size][t2size]<< endl;
}