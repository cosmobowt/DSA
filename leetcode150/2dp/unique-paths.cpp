// https://leetcode.com/problems/unique-paths/

Input
m = 3
n = 7
Output
28

Input
m = 3
n = 2
Output
3

#include<bits/stdc++.h>
using namespace std;

int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n,0));

    for(int i=0; i<m; i++) dp[i][0]=1;
    for(int i=0; i<n; i++) dp[0][i]=1;

    for(int i=1; i<m; i++){
        for(int j=1; j<n; j++){
            dp[i][j] = dp[i-1][j]+dp[i][j-1];
        }
    }

    return dp[m-1][n-1];
}


// Recursion
// int recursion(vector<vector<int>>& dp, int r, int d, int m, int n){
//     if(r>=m || d>=n){
//         return 0;
//     }
//     if(r==m-1 && d==n-1){
//         return 1;
//     }
//     if(dp[r][d]!=-1){
//         return dp[r][d];
//     }

//     int down = recursion(dp, r, d+1, m, n);
//     int right = recursion(dp, r+1, d, m, n);

//     return dp[r][d] = down + right;
// }

// int uniquePaths(int m, int n) {
//     vector<vector<int>> dp(m, vector<int>(n,-1));

//     return recursion(dp, 0, 0, m, n);
// }

int main(){
    int m = 3;
    int n = 7;

    cout<<uniquePaths(m,n)<<endl;
}