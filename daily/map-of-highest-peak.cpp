// https://leetcode.com/problems/map-of-highest-peak/

#include<bits/stdc++.h>
using namespace std;

int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};

vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
    int m = isWater.size();
    int n = isWater[0].size();
    vector<vector<int>> landHeight(m, vector<int> (n,-1));
    queue<pair<int,int>> que;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(isWater[i][j]){
                landHeight[i][j] = 0;
                que.push({i,j});
            }
        }
    }
    while(!que.empty()){
        int x = que.front().first;
        int y = que.front().second;
        que.pop();
        for(int i=0; i<4; i++){
            int nx = x+dx[i];
            int ny = y+dy[i];
            if(nx<0 || ny<0 || nx>=m || ny>=n) continue;

            if(landHeight[nx][ny]==-1){
                landHeight[nx][ny] = landHeight[x][y]+1;
                que.push({nx,ny});
            }
        }
    }
    return landHeight;
}

int main(){
    vector<vector<int>> isWater = {{0,1},{0,0}};

    vector<vector<int>> landHeight = highestPeak(isWater);

    for(auto i: landHeight){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}