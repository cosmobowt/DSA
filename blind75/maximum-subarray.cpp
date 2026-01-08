// https://leetcode.com/problems/maximum-subarray/

#include<bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> dp(n,0);
    dp[0] = nums[0];

    int mx = dp[0];
    for(int i=1; i<n; i++){
        dp[i] = max(nums[i], dp[i-1]+nums[i]);
        mx = max(mx,dp[i]);
    }

    return mx;
}   

int main(){
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};

    cout<<maxSubArray(nums)<<endl;
}