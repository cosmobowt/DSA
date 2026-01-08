// https://leetcode.com/problems/flood-fill/

#include<bits/stdc++.h>
using namespace std;

int dx[4]={0,-1, 0, 1};
int dy[4]={-1, 0, 1, 0};

void bfs(vector<vector<int>>& image, int sr, int sc, int newColor, int oldColor){
    int m=image.size();
    int n=image[0].size();
    queue<pair<int,int>> que;

    que.push({sr,sc});

    image[sr][sc]=newColor;

    while(que.empty()==false){
        int x = que.front().first;
        int y = que.front().second;
        que.pop();

        for(int i=0; i<4; i++){
            int nx = x+dx[i];
            int ny = y+dy[i];

            if(nx<0 || ny<0 || nx>=m || ny>=n) continue;

            if(image[nx][ny]!=newColor && image[nx][ny]==oldColor){
                image[nx][ny]=newColor;
                que.push({nx,ny});
            }
        }
    }
}

void dfs(vector<vector<int>>& image, int sr, int sc, int newColor, int oldColor){
    int m=image.size();
    int n=image[0].size();

    image[sr][sc]=newColor;
    for(int i=0; i<4; i++){
        int nx = sr+dx[i];
        int ny = sc+dy[i];
        if(nx<0 || ny<0 || nx>=m || ny>=n) continue;

        if(image[nx][ny]!=newColor && image[nx][ny]==oldColor){
            image[nx][ny]=newColor;
            dfs(image, nx, ny, newColor, oldColor);
        }
    }
}

int main(){
    vector<vector<int>> image={{1,1,1},{1,1,0},{1,0,1}};
    int sr=1;
    int sc=1;
    int color=2;

    int oldColor=image[sr][sc];

    // dfs(image, sr, sc, color, oldColor);

    bfs(image, sr, sc, color, oldColor);
    
    for(auto i: image){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

}