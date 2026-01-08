// https://leetcode.com/problems/minimum-height-trees

// Input
// n = 4
// edges = [[1,0],[1,2],[1,3]]
// Output
// [1]

// Input
// n = 6
// edges = [[3,0],[3,1],[3,2],[3,4],[5,4]]
// Output
// [3,4]

#include<bits/stdc++.h>
using namespace std;

vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
    if(n==1) return {0};
    vector<vector<int>> adj(n);
    vector<int> indegree(n,0);
    for(auto e:edges){
        adj[e[0]].push_back(e[1]);
        adj[e[1]].push_back(e[0]);
        indegree[e[0]]++;
        indegree[e[1]]++;
    }

    queue<int> q;
    for(int i=0; i<n; i++){
        if(indegree[i]==1){
            q.push(i);
            indegree[i]--;
        }
    }

    vector<int> ans;
    while(!q.empty()){
        int s = q.size();
        ans.clear();
        for(int i=0; i<s; i++){
            int front = q.front();
            q.pop();
            ans.push_back(front);
            for(auto g:adj[front]){
                indegree[g]--;
                if(indegree[g]==1) q.push(g);
            }
        }
    }

    return ans;
}

int main(){
    int n = 4;
    vector<vector<int>> edges = {{1,0},{1,2},{1,3}};

    vector<int> ans = findMinHeightTrees(n,edges);

    for(int i:ans) cout<<i<<endl;
}