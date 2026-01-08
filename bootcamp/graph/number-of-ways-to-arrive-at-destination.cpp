// https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/

//DIJKSTRA

// n = 7
// roads = [[0,6,7],[0,1,2],[1,2,3],[1,3,3],[6,3,3],[3,5,1],[6,5,1],[2,5,1],[0,4,5],[4,6,2]]
// Output
// 4

// n = 2
// roads = [[1,0,10]]
// Output
// 1

#include<bits/stdc++.h>
using namespace std;


int countPaths(int n, vector<vector<int>>& roads) {
    vector<vector<pair<long long,long long>>> graph(n);
    for(auto r: roads){
        long long u=r[0], v=r[1], w=r[2];
        graph[u].push_back({v,w});
        graph[v].push_back({u,w});
    }

    vector<long long> dist(n, LLONG_MAX);
    vector<long long> ways(n, 0);
    dist[0]=0;
    ways[0]=1;

    priority_queue<pair<long long,long long>, vector<pair<long long,long long>>, greater<pair<long long,long long>>> pq;
    pq.push({0,0});

    while(!pq.empty()){
        auto[curDist, u] = pq.top();
        pq.pop();
        for(auto [v, time]:graph[u]){
            long long newDist = curDist+time;
            if(newDist < dist[v]){
                dist[v] = newDist;
                ways[v] = ways[u];
                pq.push({newDist, v});
            }
            else if(newDist == dist[v]){
                ways[v] = (ways[u]+ways[v]) % 1000000007; 
            }
        }
    }
    return ways[n-1];
}

int main(){
    int n = 7;
    vector<vector<int>> roads = {{0,6,7},{0,1,2},{1,2,3},{1,3,3},{6,3,3},{3,5,1},{6,5,1},{2,5,1},{0,4,5},{4,6,2}};

    cout<<countPaths(n,roads)<<endl;
}