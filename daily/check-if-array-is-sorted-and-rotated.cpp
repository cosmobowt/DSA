// https://leetcode.com/problems/check-if-array-is-sorted-and-rotated

// Input
// nums = [3,4,5,1,2]
// Output
// true

// Input
// nums = [2,1,3,4]
// Output
// false

// Input
// nums = [1,2,3]
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool check(vector<int>& nums) {
    int bear=1;

    for(int i=1; i<nums.size(); i++){
        if(nums[i]<nums[i-1]) bear--;
    }
    if(nums[nums.size()-1]>nums[0]) bear--;
    if(bear<0) return false;
    else return true;
}

int main(){
    vector<int> nums = {3,4,5,1,2};
    cout<< check(nums)<< endl;
}