// https://leetcode.com/problems/insert-interval/

// Input
// intervals = [[1,3],[6,9]]
// newInterval = [2,5]
// Output
// [[1,5],[6,9]]

// Input
// intervals = [[1,2],[3,5],[6,7],[8,10],[12,16]]
// newInterval = [4,8]
// Output
// [[1,2],[3,10],[12,16]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    intervals.push_back(newInterval);
    sort(intervals.begin(), intervals.end());

    vector<vector<int>> ans;
    ans.push_back(intervals[0]);

    for(int i=1; i<intervals.size(); i++){
        if(ans.back()[1] >= intervals[i][0]){
            ans.back()[1] = max(ans.back()[1], intervals[i][1]);
        }
        else{
            ans.push_back(intervals[i]);
        }
    }

    return ans;
}
 
int main(){
    vector<vector<int>> intervals = {{1,3},{6,9}};
    vector<int> newInterval = {2,5};

    vector<vector<int>> ans = insert(intervals, newInterval);

    for(auto v:ans){
        for(auto i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}