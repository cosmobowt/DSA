// https://leetcode.com/problems/course-schedule-ii/

//Topological sort

// Input
// numCourses = 4
// prerequisites = [[1,0],[2,0],[3,1],[3,2]]
// Output
// [0,2,1,3]

// Input
// numCourses = 2
// prerequisites = [[1,0]]
// Output
// [0,1]

#include<bits/stdc++.h>
using namespace std;

vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
    int n = numCourses;
    vector<vector<int>> adjMatrix(n);
    vector<int> indegree(n, 0);

    for(auto i:prerequisites){
        adjMatrix[i[0]].push_back(i[1]);
        indegree[i[1]]++;
    }

    queue<int> q;
    for(int i=0; i<n; i++){
        if(indegree[i]==0) q.push(i);
    }

    int points = 0;
    vector<int> ans;
    while(!q.empty()){
        int front = q.front();
        q.pop();
        points++;
        ans.push_back(front);
        for(int i:adjMatrix[front]){
            indegree[i]--;
            if(indegree[i]==0) q.push(i);
        }
    }
    if(points!=numCourses) return {};
    reverse(ans.begin(), ans.end());
    return ans;
}

int main(){
    int numCourses = 4;
    vector<vector<int>> prerequisites = {{1,0},{2,0},{3,1},{3,2}};

    vector<int> ans = findOrder(numCourses, prerequisites);

    for(int i:ans) cout<<i<<endl;
}