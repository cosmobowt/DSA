// https://leetcode.com/problems/minimum-operations-to-make-binary-array-elements-equal-to-one-i/description

// Input
// nums = [0,1,1,1,0,0]
// Output
// 3

// Input
// nums = [0,1,1,1]
// Output
// -1

#include<bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& nums) {
    int n = nums.size();
    int count = 0;
    for(int i=2; i<n; i++){
        if(nums[i-2]==0){
            count++;
            nums[i-2] ^= 1;
            nums[i-1] ^= 1;
            nums[i] ^= 1;
        }
    }
    int sum = 0;
    for(int i: nums) sum+=i;
    if(sum==n) return count;
    else return -1;
}

int main(){
    vector<int> nums = {0,1,1,1,0,0};

    cout<<minOperations(nums)<<endl;
}