// https://leetcode.com/problems/maximum-subarray/

// Input
// nums = [-2,1,-3,4,-1,2,1,-5,4]
// Output
// 6

// Input
// nums = [1]
// Output
// 1

// Input
// nums = [5,4,-1,7,8]
// Output
// 23

#include<bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> dp(n,0);
    dp[0] = nums[0];
    int maxSum = dp[0];

    for(int i=1; i<n; i++){
        dp[i] = max(nums[i], nums[i]+dp[i-1]);
        maxSum = max(maxSum, dp[i]);
    }

    // for(int i: nums) cout<<i<<endl;

    return maxSum;
}

int main(){
    vector<int> nums = {1};

    cout<<maxSubArray(nums)<<endl;
}