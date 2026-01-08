// https://leetcode.com/problems/reorder-routes-to-make-all-paths-lead-to-the-city-zero

#include<bits/stdc++.h>
using namespace std;

// void dfs(vector<vector<int>>& adj, int i, vector<bool>& visited, int& count){
//     visited[i]=true;
//     for(auto x: adj[i]){
//         if(!visited[abs(x)]){
//             if(x>0) count++;
//             dfs(adj,abs(x),visited,count);
//         }
//     }
// }

// int minReorder(int n, vector<vector<int>>& connections) {
//     int s = connections.size();
//     vector<vector<int>> adj(n);
//     vector<bool> visited(n,false);
//     for(int i=0; i<s; i++){
//         adj[connections[i][0]].push_back(connections[i][1]);
//         adj[connections[i][1]].push_back(-connections[i][0]);
//     }
//     int count=0;
//     dfs(adj,0,visited,count);
//     return count;
// }

void bfs(vector<vector<pair<int,int>>>& adj, int n, vector<bool>& visited, int node, int& count){
    queue<int> q;
    q.push(node);
    visited[node]=true;

    while(!q.empty()){
        node=q.front();
        q.pop();
        for(auto x: adj[node]){
            if(!visited[x.first]){
                count+=x.second;
                visited[x.first]=true;
                q.push(x.first);
            }
        }
    }
}

int minReorder(int n, vector<vector<int>>& connections) {
    int s = connections.size();
    vector<vector<pair<int,int>>> adj(n);
    vector<bool> visited(n,false);
    for(auto con: connections){
        adj[con[0]].push_back({con[1],1});
        adj[con[1]].push_back({con[0],0});
    }
    int count=0;
    bfs(adj,n,visited,0,count);
    return count;
}



int main(){
    int n = 6;
    vector<vector<int>> connections = {{0,1},{1,3},{2,3},{4,0},{4,5}};

    cout<<minReorder(n,connections)<<endl;
}