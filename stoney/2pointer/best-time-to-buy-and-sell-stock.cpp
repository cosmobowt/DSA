// https://leetcode.com/problems/best-time-to-buy-and-sell-stock

// Input
// prices = [7,1,5,3,6,4]
// Output
// 5

// Input
// prices = [7,6,4,3,1]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
    int l = 0;
    int r = 1;
    int max_profit = 0;

    while(r<prices.size()){
        if(prices[l]<prices[r]){
            max_profit = max(max_profit,prices[r]-prices[l]);
        }
        else{
            l=r;
        }
        r++;
    }

    return max_profit;
}

int main(){
    vector<int> prices = {7,6,4,3,1};
    cout<<maxProfit(prices)<<endl;
}