// https://leetcode.com/problems/permutations/

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int> nums, vector<vector<int>>& ans){
    if(start==nums.size()){
        ans.push_back(nums);
        return;
    }
    for(int i=start; i<nums.size(); i++){
        swap(nums[start],nums[i]);
        backtrack(start+1, nums, ans);
        swap(nums[start],nums[i]);
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans= {};
    backtrack(0,nums,ans);
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};

    vector<vector<int>> res = permute(nums);

    for(auto v:res){
        for(auto i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}