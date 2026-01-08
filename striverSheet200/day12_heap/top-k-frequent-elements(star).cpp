// https://leetcode.com/problems/top-k-frequent-elements/

// Input
// nums =
// [1,1,1,2,2,3]
// k =
// 2
// Output
// [1,2]

// Input
// nums =
// [1]
// k =
// 1
// Output
// [1]

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1,1,1,2,2,3};
    int k = 2;

    unordered_map<int,int> mp;
    priority_queue<pair<int,int>> pq;
    vector<int> v;

    for(auto i: nums) mp[i]++;

    for(auto i: mp) pq.push({i.second,i.first}); //using heap to sort values while inputing them 

    while(k>0){
        v.push_back(pq.top().second);
        pq.pop();
        k--;
    }
    
    for(auto i: v) cout<<i<<endl;
}