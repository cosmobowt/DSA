// https://leetcode.com/problems/minimum-time-visiting-all-points

// Input
// points = [[1,1],[3,4],[-1,0]]
// Output
// 7

// Input
// points = [[3,2],[-2,2]]
// Output
// 5

#include<bits/stdc++.h>
using namespace std;

int cost_between_2points(vector<int> p1, vector<int> p2){
    return max(abs(p2[0] - p1[0]), abs(p2[1] - p1[1]));
}

int minTimeToVisitAllPoints(vector<vector<int>>& points) {
    int total_cost = 0;
    for(int i=1; i<points.size(); i++){
        total_cost += cost_between_2points(points[i-1],points[i]);
    }   
    return total_cost; 
}

int main(){
    vector<vector<int>> points = {{1,1},{3,4},{-1,0}};

    cout<<minTimeToVisitAllPoints(points)<<endl;
}