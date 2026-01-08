// https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray/

// Input
// nums = [1,10,10]
// Output
// 2

// Input
// nums = [3,2,1]
// Output
// 3

// Input
// nums = [1,5,2,7]
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

int longestMonotonicSubarray(vector<int>& nums) {
    int maxl = 1;
    int dec = 1;
    int inc = 1;
    for(int i=1; i<nums.size(); i++){
        if(nums[i]>nums[i-1]){
            inc++;
            dec=1;
        } 
        else if(nums[i]<nums[i-1]){
            dec++;
            inc=1;
        }
        else{
            dec=1;
            inc=1;
        }
        maxl = max(maxl,max(inc,dec));
    }
   
    return maxl;
}

int main(){
    vector<int> nums = {1,5,2,7};

    cout<<longestMonotonicSubarray(nums)<<endl;
}