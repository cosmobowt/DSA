// https://leetcode.com/problems/subsets/

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int> nums, vector<int>& cur, vector<vector<int>>& ans){
    if(start==nums.size()){
        return;
    }
    for(int i=start; i<nums.size(); i++){
        cur.push_back(nums[i]);
        ans.push_back(cur);
        backtrack(i+1, nums, cur, ans);
        cur.pop_back();
    }
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<int> cur = {};
    vector<vector<int>> ans = {{}};
    backtrack(0, nums, cur, ans);
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};

    vector<vector<int>> ans = subsets(nums);

    for(auto v:ans){
        for(int i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}