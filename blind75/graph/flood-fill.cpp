// https://leetcode.com/problems/flood-fill/

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
    int dx[4] = {0,1,0,-1};
    int dy[4] = {1,0,-1,0};

    int m = image.size();
    int n = image[0].size();
    queue<pair<int,int>> q;
    q.push({sr,sc});

    int og_color = image[sr][sc];
    if(og_color==color) return image;

    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        image[x][y] = color;

        for(int i=0; i<4; i++){
            int nx = x+dx[i];
            int ny = y+dy[i];
            if(nx>=0 && nx<m && ny>=0 && ny<n && image[nx][ny]==og_color){
                q.push({nx,ny});
            }
        }
    }

    return image;
}

int main(){
    vector<vector<int>> image = {{1,1,1},{1,1,0},{1,0,1}};
    int sr = 1;
    int sc = 1;
    int color = 2;

    vector<vector<int>> ans = floodFill(image, sr, sc, color);

    for(auto v: ans){
        for(auto i: v) {
            cout<<i<<" ";
        }
        cout<<endl;
    }
}