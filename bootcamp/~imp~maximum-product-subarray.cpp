// https://leetcode.com/problems/maximum-product-subarray/

// Input
// nums = [-4,-3,-2]
// Output
// 12

// Input
// nums = [-2,0,-1]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int maxProduct(vector<int>& nums) {
    int globalMax = nums[0];
    int localMax = nums[0];
    int globalMin = nums[0];
    int localMin = nums[0];

    for(int i=1; i<nums.size(); i++){
        int tempMax = localMax;
        int tempMin = localMin;
        localMax = max({tempMax*nums[i], tempMin*nums[i], nums[i]});
        localMin = min({tempMax*nums[i], tempMin*nums[i], nums[i]});
        globalMax = max(globalMax,localMax);
        globalMin = min(globalMin,localMin);
    }
    return globalMax;
}

int main(){
    vector<int> nums = {2,3,-2,4};

    cout<<maxProduct(nums)<<endl;
}