#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& adj, int i){
    queue<int> que;
    vector<bool> visited(adj.size(), false);

    visited[i]=true;
    que.push(i);

    while(!que.empty()){
        int curr=que.front();
        que.pop();
        cout<<curr<<" ";

        for(int x: adj[curr]){
            if(visited[x]==false){
                visited[x]=true;
                que.push(x);
            }
        }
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
    addEdge(adj,0,1);
    addEdge(adj,0,2);
    addEdge(adj,1,3);
    addEdge(adj,1,4);
    addEdge(adj,2,4);

    //BFS is starting from vertex 0
    bfs(adj,0);

    return 0;
}