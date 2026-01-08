// https://leetcode.com/problems/top-k-frequent-elements/

// Input
// nums = [1,1,1,2,2,3]
// k = 2
// Output
// [1,2]

// Input
// nums = [1]
// k = 1
// Output
// [1]

#include<bits/stdc++.h>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
    priority_queue<pair<int,int>> pq;
    unordered_map<int,int> mp;
    vector<int> res;

    for(int i:nums){
        mp[i]++;
    }

    for(auto pair: mp){
        pq.push({pair.second, pair.first});
    }

    for(int i=0; i<k; i++){
        res.push_back(pq.top().second);
        pq.pop();
    }

    return res;
}

int main(){
    vector<int> nums = {1,1,1,2,2,3};
    int k = 2;

    vector<int> res = topKFrequent(nums,k);

    for(int i: res) cout<<i<<endl;
}