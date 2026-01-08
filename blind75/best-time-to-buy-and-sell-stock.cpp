// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

#include<bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
    int n = prices.size();

    int i = 0;
    int j = 1;

    int best = 0;
    while(j<n){
        if(prices[i] < prices[j]){
            best = max(best, prices[j]-prices[i]);
            j++;
        }
        else{
            i = j;
            j++;
        }
    }

    return best;
}

int main(){
    vector<int> prices = {7,1,5,3,6,4};

    cout<<maxProfit(prices)<<endl;
}