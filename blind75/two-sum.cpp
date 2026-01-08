// https://leetcode.com/problems/two-sum/

#include<bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    map<int,int> mp;

    for(int i=0; i<n; i++){
        if(mp.find(nums[i]) == mp.end()){
            mp[target-nums[i]] = i;
        }
        else{
            return {mp[nums[i]], i};
        }
    }

    return {0,0};
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;

    vector<int> ans = twoSum(nums,target);

    for(int i: ans) cout<<i<<endl;
}