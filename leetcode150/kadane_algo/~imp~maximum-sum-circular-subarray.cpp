// https://leetcode.com/problems/maximum-sum-circular-subarray

// Input
// nums = [1,-2,3,-2]
// Output
// 3

// Input
// nums = [5,-3,5]
// Output
// 10

// Input
// nums = [-3,-2,-3]
// Output
// -2

// Input
// nums = [-2,4,4,4,6]
// Output
// 18

#include<bits/stdc++.h>
using namespace std;

int maxSubarraySumCircular(vector<int>& nums) {
    int globalMax = nums[0];
    int localMax = nums[0];
    int globalMin = nums[0];
    int localMin = nums[0];

    int totalSum = 0;

    for(int i=1; i<nums.size(); i++){
        localMax = max(localMax+nums[i], nums[i]);
        globalMax = max(localMax, globalMax);

        localMin = min(localMin+nums[i], nums[i]);
        globalMin = min(localMin, globalMin);

        totalSum += nums[i];
    }

    if(totalSum == globalMin) return globalMax;

    return max(globalMax, totalSum-globalMin);
}

int main(){
    vector<int>nums = {1,-2,3,-2};
    cout<<maxSubarraySumCircular(nums)<<endl;
}