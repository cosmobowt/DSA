// https://leetcode.com/problems/coin-change/

// Input
// coins = [1,2,5]
// amount = 11
// Output
// 3

// Input
// coins = [2]
// amount = 3
// Output
// -1

// Input
// coins = [1]
// amount = 0
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount+1,INT_MAX-1);
    dp[0]=0;
    
    for(int i=1; i<dp.size(); i++){
        for(int c: coins){
            if(i-c >= 0) dp[i] = min(dp[i], 1 + dp[i-c]);
        }
    }

    if(dp[dp.size()-1] == INT_MAX-1) return -1;
    else return dp[dp.size()-1];
}

int main(){
    vector<int> coins = {1,2,5};
    int amount = 11;

    cout<<coinChange(coins,amount)<<endl;
}