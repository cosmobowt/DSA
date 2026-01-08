// https://leetcode.com/problems/combination-sum-ii/

// Input
// candidates =
// [10,1,2,7,6,1,5]
// target =
// 8
// Output
// [[1,1,6],[1,2,5],[1,7],[2,6]]

// Input
// candidates =
// [2,5,2,1,2]
// target =
// 5
// Output
// [[1,2,2],[5]]

#include<bits/stdc++.h>
using namespace std;

void combsum(vector<int>& nums, int target, int start, vector<vector<int>>& fset, vector<int>& temp){
    if(target==0){
        fset.push_back(temp);
        return;
    }
    if(target<0) return;
    for(int i=start; i<nums.size(); i++){
        if(i>start && nums[i]==nums[i-1]) continue;
        temp.push_back(nums[i]);
        combsum(nums, target-nums[i], i+1, fset, temp);
        temp.pop_back();
    }
}

int main(){
    vector<int>nums={10,1,2,7,6,1,5};
    int target=8;
    sort(nums.begin(), nums.end());
    vector<vector<int>>fset;
    vector<int>temp={};
    combsum(nums, target, 0, fset, temp);

    for(auto row: fset){
        for(auto col: row) cout<<col;
        cout<<endl;
    }
}