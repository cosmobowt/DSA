#include<bits/stdc++.h>
using namespace std;

int findTargetSumWays(vector<int>& nums, int target) {
    unordered_map<int,int> dp;
    dp[0]=1;

    for(int n:nums){
        unordered_map<int,int> temp;
        for(auto [key,val]:dp){
            temp[key+n] += val;
            temp[key-n] += val;
        }
        dp=temp;
    }
    return dp[target];
}

int main(){
    vector<int> nums = {1,1,1,1,1};
    int target = 3;

    cout<<findTargetSumWays(nums,target)<<endl;
}