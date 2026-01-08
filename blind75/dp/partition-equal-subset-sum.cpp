// https://leetcode.com/problems/partition-equal-subset-sum/

Input
nums = [1,5,11,5]
Output
true

Input
nums = [1,2,3,5]
Output
false

#include<bits/stdc++.h>
using namespace std;

bool canPartition(vector<int>& nums) {
    int sum = 0;
    for(int i:nums) sum+=i;
    if(sum%2!=0) return false;

    int target = sum/2;
    vector<bool> dp(target+1, false);
    dp[0] = true;

    for(int n:nums){
        for(int i=target; i>=n; i--){
            if(dp[i-n]==true) dp[i]=true;
            if(dp[target]) return true;
        }
    }

    return false;
}

int main(){
    vector<int> nums = {1,5,11,5};

    cout<<canPartition(nums)<<endl;
}