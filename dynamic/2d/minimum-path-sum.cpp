// https://leetcode.com/problems/minimum-path-sum/

// Input
// grid =
// [[1,3,1],[1,5,1],[4,2,1]]
// Output
// 7

// Input
// grid =
// [[1,2,3],[4,5,6]]
// Output
// 12

#include<bits/stdc++.h>
using namespace std;

// int main(){
//     vector<vector<int>>grid = {{1,3,1},{1,5,1},{4,2,1}};

//     int infinity = numeric_limits<int>::max();

//     int row=grid.size();
//     int col=grid[0].size();

//     vector<vector<int>>dp (row+1, vector<int>(col+1, infinity));

//     for(int i=1; i<row+1; i++){
//         for(int j=1; j<col+1; j++){
//             if(i==1 && j==1) dp[1][1]=grid[0][0];
//             else dp[i][j]= grid[i-1][j-1] + min(dp[i-1][j], dp[i][j-1]);
//         }
//     }
//     cout<<dp[row][col]<<endl;
// }


//recursion
int recursion(vector<vector<int>>& grid, int i, int j, vector<vector<int>>& dp){

    int m=grid.size();
    int n=grid[0].size();
    int infinity = numeric_limits<int>::max();
    cout<<infinity<<endl;

    if(i==0 && j==0) return grid[0][0];
    if(i<0||j<0) return infinity;
    if(dp[i][j]!=-1) return dp[i][j];
    

    int cost=grid[i][j] + min(recursion(grid, i-1, j, dp), recursion(grid, i, j-1, dp));

    return dp[i][j] = cost;
}

int main(){
    vector<vector<int>>grid = {{1,3,1},{1,5,1},{4,2,1}};
    int m=grid.size();
    int n=grid[0].size();

    vector<vector<int>>dp(m, vector<int>(n,-1));

    cout<<recursion(grid, m-1, n-1, dp)<<endl;
    for(auto pair: dp){
        for(auto i: pair) cout<<i<<" ";
        cout<<endl;
    }
}

