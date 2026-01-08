// https://leetcode.com/problems/combinations

// Input
// n = 4
// k = 2
// Output
// [[1,2],[1,3],[1,4],[2,3],[2,4],[3,4]]

// Input
// n = 1
// k = 1
// Output
// [[1]]

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int>& nums, int k, vector<vector<int>>& ans, vector<int>& cur){
    if(cur.size()==k){
        ans.push_back(cur);
        return;
    }
    
    for(int i=start; i<nums.size(); i++){
        cur.push_back(nums[i]);
        backtrack(i+1, nums, k, ans, cur);
        cur.pop_back();
    }
}

vector<vector<int>> combine(int n, int k) {
    vector<int> nums;
    vector<vector<int>> ans;
    vector<int> cur = {};

    for(int i=1; i<=n; i++){
        nums.push_back(i);
    }

    backtrack(0, nums, k, ans, cur);   
    return ans;
}

int main(){
    int n=4;
    int k=2;

    vector<vector<int>> ans = combine(n,k);
    for(auto i: ans){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}