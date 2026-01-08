// https://leetcode.com/problems/subarray-sum-equals-k

// Input
// nums = [1,1,1]
// k = 2
// Output
// 2

// Input
// nums = [1,2,3]
// k = 3
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

int subarraySum(vector<int>& nums, int k) {
    unordered_map<int,int> mp;
    mp[0]=1;
    int sum = 0;
    int count = 0;
    for(int n: nums){
        sum+=n;
        if(mp.find(sum-k)!=mp.end()){
            count += mp[sum-k];
        }
        mp[sum]++;
    }
    return count;
}

int main(){
    vector<int> nums = {1,2,3};
    int k = 3;

    cout<<subarraySum(nums,k)<<endl;
}