// https://leetcode.com/problems/search-insert-position

// Input
// nums = [1,3,5,6]
// target = 5
// Output
// 2

// Input
// nums = [1,3,5,6]
// target = 2
// Output
// 1

// Input
// nums = [1,3,5,6]
// target = 7
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int searchInsert(vector<int>& nums, int target) {
    int left = 0;
    int right = nums.size()-1;

    while(left<=right){
        int mid = (left+right)/2;
        if(nums[mid] == target) return mid;
        else if(nums[mid]<target) left=mid+1;
        else if(nums[mid]>target) right=mid-1;
    }
    return left;
}

int main(){
    vector<int> nums = {1,3,5,6};
    int target = 5;

    cout<<searchInsert(nums, target)<<endl;
}