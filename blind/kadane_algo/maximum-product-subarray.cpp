// https://leetcode.com/problems/maximum-product-subarray/
#include<bits/stdc++.h>
using namespace std;

int maxProduct(vector<int>& nums) {
    int local_min = nums[0];
    int global_min = nums[0];
    int local_max = nums[0];
    int global_max = nums[0];

    for(int i=1; i<nums.size(); i++){
        int temp_min = local_min;
        int temp_max = local_max;

        local_min = min({temp_min*nums[i], temp_max*nums[i], nums[i]});
        local_max = max({temp_min*nums[i], temp_max*nums[i], nums[i]});
        global_min = min(global_min,local_min);
        global_max = max(global_max,local_max);
    }

    return global_max;
}

int main(){
    vector<int> nums = {2,3,-2,4};

    cout<<maxProduct(nums)<<endl;
}