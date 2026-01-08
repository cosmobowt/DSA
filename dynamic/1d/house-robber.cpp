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

// Dynamic 
// int main(){
//     ///
//     vector<int>nums = {2,7,9,3,1};
//     int nSize=nums.size();
//     vector<int>dp(nums.size(),0);
//     int pick, notPick;
//     ///
    
//     dp[0]=nums[0];

//     for(int i=1; i<nSize; i++){
//         pick=nums[i];
//         if(i>1) pick+=dp[i-2];
//         notPick=dp[i-1];

//         dp[i]=max(pick,notPick);
//     }
//     cout<<dp[nSize-1]<<endl;
// }

int houseRobberMax(vector<int>& nums, vector<int>& dp, int index){
    if(index<0) return 0;
    if(index==0) return nums[index];

    if(dp[index]!=-1) return dp[index];

    int pick= nums[index] + houseRobberMax(nums,dp,index-2);
    int notpick= 0 + houseRobberMax(nums,dp,index-1);

    return dp[index] = max(pick,notpick);
}

// Recursive
int main(){
    ///Intialize
    vector<int>nums = {2,7,9,3,1};
    int nSize=nums.size();
    vector<int>dp(nums.size(),-1);
    cout<<houseRobberMax(nums,dp,nSize-1)<<endl;
    // for(auto i: dp) cout<<i<<" ";
    // cout<<endl;
    ///
}