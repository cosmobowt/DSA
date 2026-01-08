// https://leetcode.com/problems/minimum-operations-to-halve-array-sum

// Input
// nums = [5,19,8,1]
// Output
// 3

// Input
// nums = [3,8,20]
// Output
// 3

#include<bits/stdc++.h>
using namespace std;

int halveArray(vector<int>& nums) {
    priority_queue<long double> pq;
    long double total = 0;
    for(int i: nums){
        pq.push(i);
        total += i;
    }
    total = total/2;
    long double reduceSum = 0;
    int count=0;
    while(reduceSum<total){
        long double n = pq.top();
        pq.pop();
        n = n/2;
        pq.push(n);
        reduceSum+=n;
        count++;
    }
    return count;
}

int main(){
    vector<int> nums = {5,19,8,1};

    cout<<halveArray(nums)<<endl;
}