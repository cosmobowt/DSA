// https://leetcode.com/problems/k-closest-points-to-origin/

// Input
// points = [[1,3],[-2,2]]
// k = 1
// Output
// [[-2,2]]

// Input
// points = [[3,3],[5,-1],[-2,4]]
// k = 2
// Output
// [[-2,4],[3,3]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
    priority_queue<pair<int,int>> pq;
    unordered_map<int, int> mp;
    vector<vector<int>> res;

    for(int i=0; i<points.size(); i++){
        int x = points[i][0];
        int y = points[i][1];
        int dist = x*x + y*y;
        pq.push({dist,i});
        if(pq.size()>k){
            pq.pop();
        }
    }

    while(!pq.empty()){
        res.push_back(points[pq.top().second]);
        pq.pop();
    }
    
    return res;
}

int main(){
    vector<vector<int>> points = {{1,3},{-2,2}};
    int k = 1;

    vector<vector<int>> res = kClosest(points,k);

    for(auto pair: res){
        cout<<pair[0]<<" "<<pair[1]<<endl;
    }

    return 0;
}