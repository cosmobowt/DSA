// https://leetcode.com/problems/find-eventual-safe-states/

//Topological

// Input
// graph = [[1,2],[2,3],[5],[0],[5],[],[]]
// Output
// [2,4,5,6]

// Input
// graph = [[1,2,3,4],[1,2],[3,4],[0,4],[]]
// Output
// [4]

#include<bits/stdc++.h>
using namespace std;

vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    int n = graph.size();
    vector<vector<int>> revadj(n);
    vector<int> indegree(n,0);
    for(int i=0; i<n; i++){
        for(auto g:graph[i]){
            revadj[g].push_back(i);
            indegree[i]++;
        }
    }

    queue<int>q;
    
    for(int i=0; i<n; i++){
        if(indegree[i]==0) q.push(i);
    }

    vector<int> ans;
    while(!q.empty()){
        int front = q.front();
        q.pop();
        ans.push_back(front);

        for(auto i:revadj[front]){
            indegree[i]--;
            if(indegree[i]==0) q.push(i);
        }
    }

    sort(ans.begin(), ans.end());
    return ans;
}

int main(){
    vector<vector<int>> graph = {{1,2},{2,3},{5},{0},{5},{},{}};

    vector<int> ans = eventualSafeNodes(numCourses, prerequisites);

    for(int i:ans) cout<<i<<endl;
}