#include<bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& adj, vector<int>& ans, vector<bool> visited, int i){

    visited[i]=true;
    ans.push_back(i);

    for(auto x: adj[i]){
        if(visited[x]==false) dfs(adj,ans,visited,x);
    }
}

void addEdge(vector<vector<int>>& adj, int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}

int main(){

    //no. of vertices in the graph
    int v = 5;

    vector<vector<int>> adj(v);

    //add edges to the graph
    addEdge(adj,1,2);
    addEdge(adj,1,0);
    addEdge(adj,2,0);
    addEdge(adj,2,3);
    addEdge(adj,2,4);

    vector<int> ans;
    vector<bool> visited(adj.size(), false);

    //DFS is starting from vertex 1
    dfs(adj, ans, visited, 1);

    for(int i: ans) cout<<i<<endl;
    return 0;
}