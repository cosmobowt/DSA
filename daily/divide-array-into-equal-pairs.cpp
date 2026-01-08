// https://leetcode.com/problems/divide-array-into-equal-pairs

#include<bits/stdc++.h>
using namespace std;

bool divideArray(vector<int>& nums) {
    map<int,int> mp;
    for(int i: nums){
        mp[i]++;
    }
    for(auto pair: mp){
        if(pair.second % 2 != 0){
            return false;
        }
    }
    return true;
}

int main(){
    vector<int> nums = {3,2,3,2,2,2};

    cout<<divideArray(nums)<<endl;
}