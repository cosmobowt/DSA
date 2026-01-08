// https://leetcode.com/problems/combination-sum/

// Input
// candidates =
// [2,3,6,7]
// target =
// 7
// Output
// [[2,2,3],[7]]

// Input
// candidates =
// [2,3,5]
// target =
// 8
// Output
// [[2,2,2,2],[2,3,3],[3,5]]

// Input
// candidates =
// [2]
// target =
// 1
// Output
// []

#include<bits/stdc++.h>
using namespace std;

void combsum(vector<int>& nums, int target, int start, vector<vector<int>>& fset, vector<int>& temp){
    if(target==0){
        fset.push_back(temp);
        return;
    }
    if(target<0) return;
    for(int i=start; i<nums.size(); i++){
        temp.push_back(nums[i]);
        combsum(nums, target-nums[i], i, fset, temp);
        temp.pop_back();
    }
}

int main(){
    vector<int>nums={2,3,6,7};
    int target=7;
    sort(nums.begin(), nums.end());
    vector<vector<int>>fset;
    vector<int>temp={};
    combsum(nums, target, 0, fset, temp);

    for(auto row: fset){
        for(auto col: row) cout<<col;
        cout<<endl;
    }
}