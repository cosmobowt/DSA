// https://leetcode.com/problems/course-schedule/

#include<bits/stdc++.h>
using namespace std;

bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
    int n = prerequisites.size();
    vector<vector<int>> adjMatrix(numCourses, vector<int>());
    vector<int> indegree(numCourses, 0);

    for(auto i:prerequisites){
        adjMatrix[i[0]].push_back(i[1]);
        indegree[i[1]]++;
    }

    queue<int> q;
    for(int i=0; i<numCourses; i++){
        if(indegree[i]==0) q.push(i);
    }

    int points = 0;
    while(!q.empty()){
        int front = q.front();
        q.pop();
        points++;
        for(int i:adjMatrix[front]){
            indegree[i]--;
            if(indegree[i]==0) q.push(i);
        }
    }
    if(points==numCourses) return true;
    else return false;
}

int main(){
    int numCourses = 2;
    vector<vector<int>> prerequisites = {{1,0}};

    cout<<canFinish(numCourses,prerequisites)<<endl;
}