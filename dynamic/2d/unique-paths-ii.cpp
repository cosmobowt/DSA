// Input
// obstacleGrid = [[0,0,0],[0,1,0],[0,0,0]]
// Output
// 2

// Input
// obstacleGrid = [[0,1],[0,0]]
// Output
// 1

// Input
// obstacleGrid = [[0,0]]
// Output
// 1

#include<bits/stdc++.h>
using namespace std;

// Dynamic

int main()
{
    vector<vector<int>> grid={{0,1},{0,0}};
    //     /\__/|
    //    / OO  |
    //   ( =W=  |

    int m=grid.size();
    int n=grid[0].size();

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]==1) grid[i][j]=-1;
        }
    }

    for(auto pair: grid){
        for(auto i: pair){
            cout<<i<<" ";
        }
        cout<<endl;
    }

    vector<vector<int>> dp(m, vector<int>(n, -1));

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(i==0 && j==0){
                dp[i][j]=1;
                continue;
            }
            if(i>0 && j>0 && grid[i][j]==-1){
                dp[i][j]=0;
                continue;
            }
            int up = 0;
            int left = 0;

            if(i>0 && grid[i][j]!=-1) up=dp[i-1][j];
            if(j>0 && grid[i][j]!=-1) left=dp[i][j-1];

            dp[i][j]=up+left;
        }
    }
    cout<<dp[n-1][m-1]<<endl;

    for(auto pair: dp){
        for(auto i: pair){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}