// https://leetcode.com/problems/number-of-provinces

#include<bits/stdc++.h>
using namespace std;

void dfs(vector<int> adj[], vector<bool>& visited, int i){
    visited[i]=true;
    for(auto x: adj[i]){
        if(visited[x]==false) dfs(adj, visited, x);
    }
}

int main(){
    vector<vector<int>> isConnected = {{1,1,0},{1,1,0},{0,0,1}};

    int n = isConnected.size();

    vector<int> adj[n];

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(isConnected[i][j] && i!=j){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }

    vector<bool> visited(n,false);
    int count=0;

    for(int i=0; i<n; i++){
        if(visited[i]==false){
            dfs(adj,visited,i);
            count++;
        }
    }
    cout<<count<<endl;
}
