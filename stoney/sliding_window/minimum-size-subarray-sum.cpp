// https://leetcode.com/problems/minimum-size-subarray-sum

// Input
// target = 7
// nums = [2,3,1,2,4,3]
// Output
// 2

// Input
// target = 4
// nums = [1,4,4]
// Output
// 1

// Input
// target = 11
// nums = [1,1,1,1,1,1,1,1]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int minSubArrayLen(int target, vector<int>& nums) {
    int n = nums.size();

    int i=0;
    int minSubarray = INT_MAX;
    int curAdd = 0;

    for(int j=0; j<n; j++){
        curAdd += nums[j];

        while(curAdd>=target){
            minSubarray = min(minSubarray, j-i+1);
            curAdd -= nums[i];
            i++;
        }
    }
    if(minSubarray==INT_MAX) return 0;
    else return minSubarray;
}

int main(){
    int target = 7;
    vector<int> nums = {2,3,1,2,4,3};

    cout<<minSubArrayLen(target,nums)<<endl;
}