// https://leetcode.com/problems/contains-duplicate/

#include<bits/stdc++.h>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    unordered_map<int,int> mp;

    for(int i:nums){
        if(mp.find(i) != mp.end()) return true;
        else mp[i]++;
    }

    return false;
}

int main(){
    vector<int> nums = {1,2,3,1};

    cout<<containsDuplicate(nums)<<endl;
}