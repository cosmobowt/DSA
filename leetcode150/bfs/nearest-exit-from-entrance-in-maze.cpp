// https://leetcode.com/problems/nearest-exit-from-entrance-in-maze

// Input
// maze = [["+","+",".","+"],[".",".",".","+"],["+","+","+","."]]
// entrance = [1,2]
// Output
// 1

// Input
// maze = [["+","+","+"],[".",".","."],["+","+","+"]]
// entrance = [1,0]
// Output
// 2

// Input
// maze = [[".","+"]]
// entrance = [0,0]
// Output
// -1

#include<bits/stdc++.h>
using namespace std;

int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
    int m = maze.size();
    int n = maze[0].size();
    queue<pair<int,int>> q;
    q.push({entrance[0],entrance[1]});
    maze[entrance[0]][entrance[1]] = '+';
    int steps = 0;

    while(!q.empty()){
        int qsize = q.size();
        steps++;
        while(qsize--){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int nx = x + dx[i];
                int ny = y + dy[i];
                
                if(nx<0 || ny<0 || nx>=m || ny>=n) continue;

                if((nx==0 || ny==0 || nx==m-1 || ny==n-1)&&(maze[nx][ny]=='.')) return steps;

                if(maze[nx][ny]=='.'){
                    maze[nx][ny]='+';
                    q.push({nx,ny});
                }
            }
        }

    }
    return -1;
}

int main(){
    vector<vector<char>> maze = {{'+','+','.','+'},{'.','.','.','+'},{'+','+','+','.'}};
    vector<int> entrance = {1,2};

    cout<<nearestExit(maze,entrance)<<endl;
}