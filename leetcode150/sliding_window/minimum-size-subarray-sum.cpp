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

int main(){
    vector<int> nums = {2,3,1,2,4,3};
    int target = 7;

    int i=0;
    int j=0;
    int minSubarray=INT_MAX;

    int sum=0;
    while(j<nums.size()){
        sum += nums[j];
        if(sum<target){
            j++;
        }
        else{
            while(sum>=target){
                minSubarray=min(minSubarray,j-i+1);
                sum-=nums[i];
                i++;
            }
            j++;
        }
    }
    if(minSubarray==INT_MAX) cout<<0<<endl;
    else cout<<minSubarray<<endl;
}