// https://leetcode.com/problems/01-matrix/

Input
mat = [[0,0,0],[0,1,0],[0,0,0]]
Output
[[0,0,0],[0,1,0],[0,0,0]]

Input
mat = [[0,0,0],[0,1,0],[1,1,1]]
Output
[[0,0,0],[0,1,0],[1,2,1]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
    int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};

    int m = mat.size();
    int n = mat[0].size();

    queue<vector<int>> q;

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(mat[i][j]==0) q.push({i,j});
            else mat[i][j] = INT_MAX;
        }
    }

    while(!q.empty()){
        int x = q.front()[0];
        int y = q.front()[1];
        q.pop();

        for(int i=0; i<4; i++){
            int nx = x+dx[i];
            int ny = y+dy[i];

            if(nx>=0 && ny>=0 && nx<m && ny<n && mat[nx][ny]>mat[x][y]+1){
                mat[nx][ny] = mat[x][y]+1;
                q.push({nx,ny});
            }
        }
    }
    return mat;
}

int main(){
    vector<vector<int>> mat = {{0,0,0},{0,1,0},{0,0,0}};

    vector<vector<int>> ans = updateMatrix(mat);

    for(auto v:ans){
        for(auto i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}