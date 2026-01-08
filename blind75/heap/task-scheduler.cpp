// https://leetcode.com/problems/task-scheduler/

Input
tasks = ["A","A","A","B","B","B"]
n = 2
Output
8

Input
tasks = ["A","C","A","B","D","B"]
n = 1
Output
6

Input
tasks = ["A","A","A", "B","B","B"]
n = 3
Output
10

#include<bits/stdc++.h>
using namespace std;

int leastInterval(vector<char>& tasks, int n) {
    unordered_map<char, int> mp;
    priority_queue<pair<int,char>> pq;

    for(char c:tasks) mp[c]++;
    for(auto pair:mp) pq.push({pair.second,pair.first});

    int interval = 0;
    while(!pq.empty()){
        vector<pair<int,char>> temp;
        int count = 0;
        for(int i=0; i<=n; i++){
            if(!pq.empty()){
                auto top = pq.top();
                pq.pop();
                if(top.first > 1) {
                    temp.push_back({top.first-1, top.second});
                }
                count++;
            }
        }
        for(auto pair:temp) pq.push({pair.first, pair.second});

        if(pq.empty()) interval += count;
        else interval += n+1;
    }

    return interval;
}

int main(){
    vector<char> tasks = {'A','A','A','B','B','B'};
    int n = 2;

    cout<<leastInterval(tasks,n)<<endl;
}