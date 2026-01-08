// https://leetcode.com/problems/keys-and-rooms

#include<bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& rooms, vector<bool>& visited, int src){
    visited[src] = true;
    for(auto keys: rooms[src]){
        if(visited[keys]==false){
            dfs(rooms, visited, keys);
        }
    }
}

int main(){
    vector<vector<int>> rooms = {{1,3},{3,0,1},{2},{0}};

    int n = rooms.size();

    vector<bool> visited(n,false);

    dfs(rooms,visited,0);

    for(auto i: visited){
        if(i==false) cout<<false<<endl;
    }
    cout<<true<<endl;

}