// https://leetcode.com/problems/non-overlapping-intervals/

// Input
// intervals = [[1,2],[2,3],[3,4],[1,3]]
// Output
// 1

// Input
// intervals = [[1,2],[1,2],[1,2]]
// Output
// 2

// Input
// intervals = [[1,2],[2,3]]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int>& a, vector<int>& b) {
    return a[1] < b[1]; // Sort by second value
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    sort(intervals.begin(), intervals.end(), cmp) ;

    int res=0;

    int prev_end = intervals[0][1];

    for (int i = 1; i < intervals.size(); i++) {
        if(prev_end > intervals[i][0]){
            res++;
        } else {
            prev_end = intervals[i][1];
        }
    }

    return res;  
}

int main(){
    vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};

    cout<<eraseOverlapIntervals(intervals)<<endl;
}