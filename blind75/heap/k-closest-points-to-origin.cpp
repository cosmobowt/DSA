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
    int n = points.size();
    priority_queue<pair<int,int>> pq; //max heap
    vector<vector<int>> ans;
    for(int i=0; i<n; i++){
        int x = points[i][0];
        int y = points[i][1];
        int d = x*x + y*y;
        pq.push({d,i});
    }
    for(int i=0; i<n-k; i++){
        pq.pop();
    }
    for(int i=0; i<k; i++){
        ans.push_back(points[pq.top().second]);
        pq.pop();
    }
    return ans;
}

int main(){
    vector<vector<int>> points = {{1,3},{-2,2}};
    int k = 1;

    vector<vector<int>> ans = kClosest(points,k);

    for(auto v:ans){
        for(auto i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}