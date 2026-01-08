// https://leetcode.com/problems/find-the-difference-of-two-arrays

Input
nums1 = [1,2,3]
nums2 = [2,4,6]
Output
[[3,1],[6,4]]

Input
nums1 = [1,2,3,3]
nums2 = [1,1,2,2]
Output
[[3],[]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {

    unordered_map<int, int> mp1, mp2;
    for (int num : nums1) mp1[num]++;
    for (int num : nums2) mp2[num]++;

    for(auto i: nums2){
        if(mp1.find(i)!=mp1.end()){
            mp1.erase(i);
            mp2.erase(i);
        }
    }

    vector<int> v1, v2;
    for (auto i : mp1) v1.push_back(i.first);
    for (auto i : mp2) v2.push_back(i.first);

    return {v1,v2};
}

int main(){
    vector<int> nums1 = {1,2,3};
    vector<int> nums2 = {2,4,6};
    
    vector<vector<int>> v = findDifference(nums1,nums2);

    for(auto i: v){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}