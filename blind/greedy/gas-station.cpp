// https://leetcode.com/problems/gas-station/

#include<bits/stdc++.h>
using namespace std;

int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int total_sum = 0;
    int current_sum = 0;
    int ans = 0;
    for(int i=0; i<gas.size(); i++){
        total_sum += gas[i]-cost[i];
        current_sum += gas[i]-cost[i];

        if(current_sum<0){
            current_sum = 0;
            ans = i+1;
        }
    }
    if(total_sum<0) return -1;
    else return ans;
}

int main(){
    vector<int> gas = {1,2,3,4,5};
    vector<int> cost = {3,4,5,1,2};

    cout<<canCompleteCircuit(gas,cost)<<endl;
}