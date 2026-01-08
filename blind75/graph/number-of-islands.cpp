// https://leetcode.com/problems/number-of-islands/


#include<bits/stdc++.h>
using namespace std;

int numIslands(vector<vector<char>>& grid) {
    int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};

    int m=grid.size();
    int n=grid[0].size();
    queue<pair<int,int>> q;

    int island = 0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]=='1'){
                q.push({i,j});
                island++;
                grid[i][j]='0';
                while(!q.empty()){
                    int x = q.front().first;
                    int y = q.front().second;
                    q.pop();
                    for(int i=0; i<4; i++){
                        int nx = x+dx[i];
                        int ny = y+dy[i];

                        if(nx>=0 && ny>=0 && nx<m && ny<n && grid[nx][ny]=='1'){
                            q.push({nx,ny});
                            grid[nx][ny]='0';
                        }
                    }
                }
            }
        }
    }
    return island;
}

int main(){
    vector<vector<char>> grid = {{'1','1','1','1','0'},{'1','1','0','1','0'},{'1','1','0','0','0'},{'0','0','0','0','0'}};

    cout<<numIslands(grid)<<endl;
}