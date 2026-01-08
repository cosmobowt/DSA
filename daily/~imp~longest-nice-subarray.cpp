// https://leetcode.com/problems/longest-nice-subarray/

// Input
// nums = [1,3,8,48,10]
// Output
// 3

// Input
// nums = [3,1,5,11,13]
// Output
// 1

#include<bits/stdc++.h>
using namespace std;

int longestNiceSubarray(vector<int>& nums) {
    int n = nums.size();
    int maxSubA = 1;
    int i=0;
    int j=0;
    int mask=0;
    while(j<n){
        // cout<<i<<" "<<j<<endl;
        while((mask&nums[j])!=0){
            mask = mask^nums[i];
            i++;
        }
        mask = mask|nums[j];
        maxSubA = max(maxSubA, j-i+1);
        j++;
    }    
    return maxSubA;
}

int main(){
    vector<int> nums = {1,3,8,48,10};
    
    cout<<longestNiceSubarray(nums)<<endl;
}