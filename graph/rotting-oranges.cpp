// https://leetcode.com/problems/rotting-oranges/

// Input
// grid = [[2,1,1],[1,1,0],[0,1,1]]
// Output
// 4

// Input
// grid = [[2,1,1],[0,1,1],[1,0,1]]
// Output
// -1

// Input
// grid = [[0,2]]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> grid = {{2,1,1},{0,1,1},{1,0,1}};
    int dx[4]={0,-1, 0, 1};
    int dy[4]={-1, 0, 1, 0};
    int m = grid.size();
    int n = grid[0].size();

    int time=0;
    int total_orange=0;
    int count=0;

    queue<pair<int,int>> que;

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]!=0) total_orange++;
            if(grid[i][j]==2) que.push({i,j});
        }
    }

    while(!que.empty()){
        int k=que.size();
        count+=k;
        while(k--){
            int x=que.front().first;
            int y=que.front().second;
            que.pop();

            for(int i=0; i<4; i++){
                int nx = x + dx[i];
                int ny = y + dy[i];

                if(nx<0 || ny<0 || nx>=m || ny>=n) continue;
                if(grid[nx][ny]==1){
                  grid[nx][ny]=2;
                  que.push({nx,ny});  
                }
            }
        }
        if(que.empty()==false) time++;
    }
    if(count==total_orange) cout<<time<<endl;
    else cout<<-1<<endl;
}