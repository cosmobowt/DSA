// https://leetcode.com/problems/find-pivot-index

// Input
// nums = [1,7,3,6,5,6]
// Output
// 3

// Input
// nums = [1,2,3]
// Output
// -1

// Input
// nums = [2,1,-1]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int pivotIndex(vector<int>& nums) {
    int total = accumulate(nums.begin(), nums.end(), 0);
    int leftSum=0;

    for(int i=0; i<nums.size(); i++){
        int rightSum = total - nums[i] - leftSum;
        if(leftSum==rightSum){
            return i;
        }
        leftSum += nums[i];
    }
    return -1;
}

int main(){
    vector<int> nums = {1,7,3,6,5,6};

    cout<<pivotIndex(nums)<<endl;
}