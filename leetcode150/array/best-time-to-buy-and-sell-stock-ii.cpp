// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii

// Input
// prices = {7,1,5,3,6,4}
// Output
// 7

// Input
// prices = [1,2,3,4,5]
// Output
// 4

// Input
// prices = [7,6,4,3,1]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> prices = {7,1,5,3,6,4};
    int profit = 0;
        
    for (int i = 1; i < prices.size(); i++) {
        if (prices[i] > prices[i - 1]) {
            profit += prices[i] - prices[i - 1];
        }
    }
    
    cout<<profit<<endl; 
}