// https://leetcode.com/problems/min-cost-climbing-stairs

// Input
// cost = [10,15,20]
// Output
// 15

// Input
// cost = [1,100,1,1,1,100,1,1,100,1]
// Output
// 6

#include<bits/stdc++.h>
using namespace std;

int minCostClimbingStairs(vector<int>& cost) {
    int n = cost.size();

    for(int i=n-3; i>=0; i--){
        cost[i] += min(cost[i+1], cost[i+2]);
    }

    return min(cost[0],cost[1]);
}

int main(){
    vector<int> cost = {10,15,20};

    cout<<minCostClimbingStairs(cost)<<endl;
}