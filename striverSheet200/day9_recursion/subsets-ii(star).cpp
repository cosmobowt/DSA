// https://leetcode.com/problems/subsets-ii/

// Input
// nums =
// [1,2,2]
// Output
// [[],[1],[1,2],[1,2,2],[2],[2,2]]

#include<bits/stdc++.h>
using namespace std;
void subset(vector<int>& nums, int start, vector<vector<int>>& fset, vector<int>& temp){
    fset.push_back(temp);
    for(int i=start; i<nums.size(); i++){
        if(i>start&&nums[i]==nums[i-1]) continue; // skiping an elements tree if it is duplicate to prior
        temp.push_back(nums[i]);
        subset(nums, i+1, fset, temp);
        temp.pop_back();
    }
}

int main(){
    vector<int>nums={1,2,3};
    sort(nums.begin(), nums.end());
    vector<vector<int>>fset;
    vector<int>temp={};
    subset(nums, 0, fset, temp);

    for(auto row: fset){
        for(auto col: row) cout<<col;
        cout<<endl;
    }
}