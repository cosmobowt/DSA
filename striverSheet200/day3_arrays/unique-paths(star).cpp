// https://leetcode.com/problems/unique-paths/

// Input
// m =
// 3
// n =
// 7
// Output
// 28

// Input
// m =
// 3
// n =
// 2
// Output
// 3

#include <bits/stdc++.h>
using namespace std;
int main(){
    int m=3,n=7;
    vector<vector<int>> dp(m, vector<int>(n,0));
    for(int i=0;i<m;i++)
    {
        dp[i][0]=1;
    }
    for(int i=0;i<n;i++)
    {
        dp[0][i]=1;
    }
            for(int i=1;i<m;i++)
    {
    for(int j=1;j<n;j++)
    {
        dp[i][j]=dp[i-1][j]+dp[i][j-1];
    }
    }
    cout<<dp[m-1][n-1]<<endl;
}