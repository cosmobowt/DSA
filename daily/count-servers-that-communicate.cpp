// https://leetcode.com/problems/count-servers-that-communicate

// Input
// grid = [[1,0],[0,1]]
// Output
// 0

// Input
// grid = [[1,0],[1,1]]
// Output
// 3

// Input
// grid = [[1,1,0,0],[0,0,1,0],[0,0,1,0],[0,0,0,1]]
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int countServers(vector<vector<int>>& grid) {
    int n = grid.size();
    int m = grid[0].size();

    vector<int> row(n,0);
    vector<int> col(m,0);

    queue<pair<int,int>> que;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]){
                row[i]++;
                col[j]++;
                que.push({i,j});
            }
        }
    }

    int ans=0;
    while(!que.empty()){
        auto front = que.front();
        if(row[front.first]>1 || col[front.second]>1) ans++;
        que.pop();
    }
    return ans;
}

int main(){
    vector<vector<int>> grid = {{1,0},{0,1}};

    cout<<countServers(grid)<<endl;
}