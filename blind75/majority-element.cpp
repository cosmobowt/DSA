// https://leetcode.com/problems/majority-element/

#include<bits/stdc++.h>
using namespace std;

int majorityElement(vector<int>& nums) {
    unordered_map<int,int> mp;
    for(int i:nums) mp[i]++;

    for(auto pair:mp){
        if(pair.second > nums.size()/2) return pair.first;
    }

    return 0;
}

int main(){
    vector<int> nums = {3,2,3};

    cout<<majorityElement(nums)<<endl;
}