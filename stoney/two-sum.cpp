// https://leetcode.com/problems/two-sum/

// Input
// nums = [2,7,11,15]
// target = 9
// Output
// [0,1]

// Input
// nums = [3,2,4]
// target = 6
// Output
// [1,2]

// Input
// nums = [3,3]
// target = 6
// Output
// [0,1]


#include<bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    map<int,int> mp;

    for(int i=0; i<n; i++){
        if(mp.find(target-nums[i])!=mp.end()){
            return {mp[target-nums[i]], i};
        }
        else{
            mp[nums[i]] = i;
        }
    }
    return {0,0};
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;

    vector<int> ans = twoSum(nums, target);
    for(auto i: ans) cout<<i<<endl;
}