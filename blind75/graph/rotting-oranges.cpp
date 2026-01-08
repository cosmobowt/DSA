// https://leetcode.com/problems/rotting-oranges/

#include<bits/stdc++.h>
using namespace std;

int orangesRotting(vector<vector<int>>& grid) {
    int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};

    int m = grid.size();
    int n = grid[0].size();

    queue<pair<int,int>> q;

    int count=0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]!=0) count++;
            if(grid[i][j]==2) q.push({i,j});
        }
    }

    if(count==0) return 0;

    int aftercount = 0;
    int timer = 0;
    while(!q.empty()){
        int s = q.size();
        aftercount+=s;
        for(int i=0; i<s; i++){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int j=0; j<4; j++){
                int nx = x+dx[j];
                int ny = y+dy[j];
                if(nx>=0 && ny>=0 && nx<m && ny<n && grid[nx][ny]==1){
                    grid[nx][ny]=2;
                    q.push({nx,ny});
                }
            }
        }
        timer++;
    }
    cout<<aftercount<<endl;
    cout<<count<<endl;
    if(aftercount!=count) return -1;
    else return timer-1;
}

int main(){
    vector<vector<int>> grid = {{2,1,1},{1,1,0},{0,1,1}};

    cout<<orangesRotting(grid)<<endl;
}