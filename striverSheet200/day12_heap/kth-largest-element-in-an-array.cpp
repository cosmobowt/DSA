// https://leetcode.com/problems/kth-largest-element-in-an-array/

// Input
// nums =
// [3,2,3,1,2,4,5,5,6]
// k =
// 4
// Output
// 4

// Input
// nums =
// [3,2,1,5,6,4]
// k =
// 2
// Output
// 5

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {3,2,3,1,2,4,5,5,6};
    int k = 4;

    priority_queue<int> pq;

    for(auto i: nums) pq.push(i);

    int dec = k-1;

    for(int i=0; i<dec; i++) pq.pop();

    cout<<pq.top()<<endl;
}