// https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons

#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int>& a, vector<int>& b) {
    return a[1] < b[1]; // Sort by second value
}


int findMinArrowShots(vector<vector<int>>& points) {
    sort(points.begin(), points.end(), cmp);
    
    int res = 1;
    int prev_end = points[0][1];

    for(int i=0; i<points.size(); i++){
        if(prev_end<points[i][0]){
            res++;
            prev_end = points[i][1];
        }
    }

    return res;
}

int main(){
    vector<vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};

    cout<<findMinArrowShots(points)<<endl;
}