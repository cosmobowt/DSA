// https://leetcode.com/problems/is-graph-bipartite/

// Input
// graph = [[1,2,3],[0,2],[0,1,3],[0,2]]
// Output
// false

// Input
// graph = [[1,3],[0,2],[1,3],[0,2]]
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool dfs(vector<vector<int>>& graph, int a, int col, vector<int> color){
    color[a]=col;
    for(auto i: graph[a]){
        if(color[i]!=-1 && color[i]==col) return false;
        if(color[i]==-1 && dfs(graph, i, !col, color)==false) return false;
    }
    return true;
}

bool bipartite(){
    vector<vector<int>> graph = {{1,2,3},{0,2},{0,1,3},{0,2}};
    int m = graph.size();
    int n = graph[0].size();

    vector<int> color(m, -1);

    for(int i=0; i<m; i++){
        if(color[i]==-1 && dfs(graph, i, 0, color)==false) return false;
    }
    return true;
}

int main(){
    bool value=bipartite();
    cout<< value<<endl;
}