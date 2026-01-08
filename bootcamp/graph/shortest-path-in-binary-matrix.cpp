// https://leetcode.com/problems/shortest-path-in-binary-matrix/

#include<bits/stdc++.h>
using namespace std;

int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
    if(grid[0][0]!=0) return -1;

    int dx[8] = {0,-1,0,1,1,-1,-1,1};
    int dy[8] = {1,0,-1,0,1,1,-1,-1};

    int m = grid.size();
    int n = grid[0].size();
    if(m==1 and n==1) return 1;;

    queue<pair<pair<int,int>,int>> q;
    q.push({{0,0},1});
    grid[0][0]=1;

    while(!q.empty()){
        auto front = q.front();
        q.pop();
        int x = front.first.first;
        int y = front.first.second;
        int step = front.second;

        for(int i=0; i<8; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx>=0 and ny>=0 and nx<m and ny<n){
                if(grid[nx][ny]==0){
                    if(nx==m-1 and ny==n-1) return step+1;

                    grid[nx][ny] = 1;
                    q.push({{nx,ny},step+1});     
                }   
            }
        }
    }

    return -1;
}

int main(){
    vector<vector<int>> grid = {{0,1},{1,0}};

    cout<<shortestPathBinaryMatrix(grid)<<endl;
}