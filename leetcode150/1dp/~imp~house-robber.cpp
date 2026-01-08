// https://leetcode.com/problems/house-robber/

// Input
// nums = [1,2,3,1]
// Output
// 4

// Input
// nums = [2,7,9,3,1]
// Output
// 12

#include<bits/stdc++.h>
using namespace std;

int rob(vector<int>& nums) {
    int s = nums.size();
    if(s==0) return 0;
    if(s==1) return nums[0];

    vector<int> dp(s,0);
    dp[0]=nums[0];
    dp[1]=max(nums[1],nums[0]);

    for(int i=2; i<s; i++){
        int pick = nums[i]+dp[i-2];
        int skip = dp[i-1];

        dp[i] = max(pick, skip);
    }
    return dp[s-1];
}

int main(){
    vector<int>nums = {2,7,9,3,1};

    cout<<rob(nums)<<endl;
}