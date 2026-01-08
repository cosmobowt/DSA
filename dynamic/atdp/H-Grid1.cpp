#include<bits/stdc++.h>
using namespace std;

int main(){
    int h,w;
    cin>>h>>w;
    vector<vector<int>> grid(h, vector<int> (w,-1));
    for(int i=0; i<h; i++){
        for(int j=0; j<w; j++){
            char temp;
            cin>>temp;
            if(temp=='.') grid[i][j]=1;
            else grid[i][j]=0;
        }
    }
    for(int i=1; i<h; i++){
        if(grid[i-1][0]==0) grid[i][0]=0;
    }
    for(int i=1; i<w; i++){
        if(grid[0][i-1]==0) grid[0][i]=0;
    }

    // for(auto i:grid){
    //     for(auto j:i){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    for(int i=1; i<h; i++){
        for(int j=1; j<w; j++){
            if(grid[i][j]!=0) grid[i][j] = (grid[i-1][j] + grid[i][j-1]) % 1000000007;
        }
    }

    // for(auto i:grid){
    //     for(auto j:i){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    //}

    cout<<grid[h-1][w-1]<<endl;
}