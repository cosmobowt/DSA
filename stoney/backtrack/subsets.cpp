// https://leetcode.com/problems/subsets/

// Input
// nums = [1,2,3]
// Output
// [[],[1],[1,2],[1,2,3],[1,3],[2],[2,3],[3]]

// Input
// nums = [0]
// Output
// [[],[0]]

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int>& nums, vector<vector<int>>& ans, vector<int>& cur){
    if(start==nums.size()){
        return;
    }
    
    for(int i=start; i<nums.size(); i++){
        cur.push_back(nums[i]);
        ans.push_back(cur);
        backtrack(i+1, nums, ans, cur);
        cur.pop_back();
    }
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> ans= {{}};
    vector<int> cur = {};
    backtrack(0, nums, ans, cur);   
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};

    vector<vector<int>> ans = subsets(nums);
    for(auto i: ans){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}