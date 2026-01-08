// https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element

// Input
// nums = [1,1,0,1]
// Output
// 3

// Input
// nums = [0,1,1,1,0,1,1,0,1]
// Output
// 5

// Input
// nums = [1,1,1]
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

int longestSubarray(vector<int>& nums) {
    int i=0;
    int j=0;
    int k=1;

    int maxLength = 0;
    while(j<nums.size()){
        if(nums[j]==0){
            k--;
        }
        while(k<0){
            if(nums[i]==0){
                k++;
            }
            i++;
        }
        maxLength = max(maxLength,j-i);
        j++;
    }
    return maxLength;
}

int main(){
    vector<int> nums = {1,1,0,1};

    cout<<longestSubarray(nums)<<endl;
}