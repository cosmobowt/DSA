// https://leetcode.com/problems/maximum-subarray

// Input
// nums = [-2,1,-3,4,-1,2,1,-5,4]
// Output
// 6

// Input
// nums = [1]
// Output
// 1

// Input
// nums = [5,4,-1,7,8]
// Output
// 23

#include<bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int globalMax = nums[0];
    int localMax = nums[0];

    for(int i=1; i<nums.size(); i++){
        localMax = max(localMax+nums[i], nums[i]);
        globalMax = max(localMax, globalMax);
    }

    return globalMax;
}

int main(){
    vector<int>nums = {-2,1,-3,4,-1,2,1,-5,4};
    cout<<maxSubArray(nums)<<endl;
}