// https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
    map<int,int> mp;
    vector<vector<int>> ans;

    for(auto pair: nums1){
        mp[pair[0]] += pair[1];
    }

    for(auto pair: nums2){
        mp[pair[0]] += pair[1];
    }
    for(auto pair: mp){
        ans.push_back({pair.first,pair.second});
    }
    return ans;
}

int main(){
    vector<vector<int>> nums1 = {{1,2},{2,3},{4,5}};
    vector<vector<int>> nums1 = {{1,4},{3,2},{4,1}};
}