// https://leetcode.com/problems/surrounded-regions

// Input
// board = [["X","X","X","X"],["X","O","O","X"],["X","X","O","X"],["X","O","X","X"]]
// Output
// [["X","X","X","X"],["X","X","X","X"],["X","X","X","X"],["X","O","X","X"]]

// Input
// board = [["X"]]
// Output
// [["X"]]

#include<bits/stdc++.h>
using namespace std;

int dx[4]={0,-1, 0, 1};
int dy[4]={-1, 0, 1, 0};

void dfs(vector<vector<char>>& board, vector<vector<bool>>& visited, int x, int y){
    int m=board.size();
    int n=board[0].size();

    visited[x][y]=true;
    for(int i=0; i<4; i++){
        int nx = x + dx[i];
        int ny = y + dy[i];

        if(nx<0 || ny<0 || nx>=m || ny>=n) continue;

        if(visited[nx][ny]==false && board[nx][ny]=='O') dfs(board, visited, nx, ny);
    }
}

int main(){
    vector<vector<char>> board = {{'X','O','X','O','X','O'},{'O','X','O','X','O','X'},{'X','O','X','O','X','O'},{'O','X','O','X','O','X'}};
    int m=board.size();
    int n=board[0].size();

    vector<vector<bool>> visited(m, vector<bool>(n, false));

    for(int i=0; i<m; i++){
        if(visited[i][0]==false && board[i][0]=='O') dfs(board, visited, i, 0);
        if(visited[i][n-1]==false && board[i][n-1]=='O') dfs(board, visited, i, n-1);
    }

    for(int i=0; i<n; i++){
        if(visited[0][i]==false && board[0][i]=='O') dfs(board, visited, 0, i);
        if(visited[m-1][i]==false && board[m-1][i]=='O') dfs(board, visited, m-1, i);
    }

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(visited[i][j]==false) board[i][j]='X';
        }
    }

    for(auto i: board){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    cout<<endl;

    for(auto i: visited){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}