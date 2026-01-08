// https://leetcode.com/problems/maximum-ascending-subarray-sum/

#include<bits/stdc++.h>
using namespace std;

int maxAscendingSum(vector<int>& nums) {
    int maxS = nums[0];
    int curS = nums[0];
    for(int i=1; i<nums.size(); i++){
        if(nums[i]>nums[i-1]){
            curS += nums[i];
        }else{
            curS = nums[i];
        }
        maxS = max(maxS, curS);
    }
    return maxS;
}

int main(){
    vector<int> nums = {10,20,30,5,10,50};

    cout<<maxAscendingSum(nums)<<endl;
}