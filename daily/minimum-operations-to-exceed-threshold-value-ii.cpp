// https://leetcode.com/problems/minimum-operations-to-exceed-threshold-value-ii

// Input
// nums = [2,11,10,1,3]
// k = 10
// Output
// 2

// Input
// nums = [1,1,2,4,9]
// k = 20
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& nums, int k) {
    priority_queue<long long, vector<long long>, greater<long long>> pq; 
    for(int i: nums){
        pq.push(i);
    }
    int count=0;
    while(pq.top()<k){
        long long first = pq.top();
        pq.pop();
        long long second = pq.top();
        pq.pop();
        long long val = min(first,second)*2 + max(first,second);
        pq.push(val);
        count++;
    }
    return count;
}

int main(){
    vector<int>nums = {2,11,10,1,3};
    int k = 10;

    cout<<minOperations(nums,k)<<endl;
}