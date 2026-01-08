// https://leetcode.com/problems/climbing-stairs/

// Input
// n = 2
// Output
// 2

// Input
// n = 3
// Output
// 3

// Input
// n = 4
// Output
// 5

#include<bits/stdc++.h>
using namespace std;

int climbStairs(int n){
    if(n==1) return 1;
    vector<int> dp(n,0);
    dp[0]=1;
    dp[1]=2;

    for(int i=2; i<n; i++) dp[i]=dp[i-1]+dp[i-2];
    return dp[n-1];
}

int main(){
    int n=4;

    cout<<climbStairs(n)<<endl;
}