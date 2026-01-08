// https://leetcode.com/problems/longest-increasing-subsequence/

// Input
// nums =
// [0,1,0,3,2,3]
// Output
// 4

// Input
// nums =
// [10,9,2,5,3,7,101,18]
// Output
// 4

#include<bits/stdc++.h>
using namespace std;


int main()
{
    vector<int>nums={1,3,6,7,9,4,10,5,6};
    int n = nums.size();

    vector<int>dp(n,1);

    int maxx=1;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<i; j++)
        {
            if(nums[i]>nums[j] && dp[i]<=dp[j]) dp[i]=1+dp[j];
            maxx=max(maxx, dp[i]);
        }
    }
    cout<<maxx<<endl;
}