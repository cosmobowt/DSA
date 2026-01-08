// https://leetcode.com/problems/permutations/

// Input
// nums = [1,2,3]
// Output
// [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,2,1],[3,1,2]]

// Input
// nums = [0,1]
// Output
// [[0,1],[1,0]]

// Input
// nums = [1]
// Output
// [[1]]

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int>& nums, vector<vector<int>>& ans){
    if(start==nums.size()){
        ans.push_back(nums);
        return;
    }

    for(int i=start; i<nums.size(); i++){
        int temp = nums[i];
        nums[i] = nums[start];
        nums[start] = temp;

        // start+1 is used when we change all element from 0 to n. i+1 is used when we change only elements from i to n
        backtrack(start+1, nums, ans);

        temp = nums[i];
        nums[i] = nums[start];
        nums[start] = temp;
        
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;
    backtrack(0, nums, ans);
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};

    vector<vector<int>> ans = permute(nums);
    for(auto i: ans){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    } 
}