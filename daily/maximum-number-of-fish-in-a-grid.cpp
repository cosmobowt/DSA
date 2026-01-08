// https://leetcode.com/problems/maximum-number-of-fish-in-a-grid/

#include<bits/stdc++.h>
using namespace std;

int dx[4]={0,0,1,-1};
int dy[4]={1,-1,0,0};

int bfs(vector<vector<int>>& grid, int m, int n, int ox, int oy){
    queue<pair<int,int>> que;
    que.push({ox,oy});

    int count = grid[ox][oy];
    grid[ox][oy]=0;
    while(!que.empty()){
        int x = que.front().first;
        int y = que.front().second;
        que.pop();
        for(int i=0; i<4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx<0 || ny<0 || nx>=m || ny>=n) continue;
            
            if(grid[nx][ny]!=0){
                count += grid[nx][ny];
                grid[nx][ny]=0;
                que.push({nx,ny});
            }
        }
    }
    return count;
}

int findMaxFish(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    int mx = 0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]!=0){
                mx = max(mx, bfs(grid, m, n, i, j));
            }
        }
    }
    return mx;
}

int main(){
    vector<vector<int>> grid = {{0,2,1,0},{4,0,0,3},{1,0,0,4},{0,3,2,0}};

    cout<<findMaxFish(grid)<<endl;
}