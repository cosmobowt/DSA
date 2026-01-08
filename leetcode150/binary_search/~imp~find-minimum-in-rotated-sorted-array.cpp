// https://leetcode.com/problems/find-minimum-in-rotated-sorted-array

// Input
// nums = [3,4,5,1,2]
// Output
// 1

// Input
// nums = [4,5,6,7,0,1,2]
// Output
// 0

// Input
// nums = [11,13,15,17]
// Output
// 11

#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    int left=0;
    int right=nums.size()-1;

    while(left<right){
        int mid = (left+right)/2;
        
        if(nums[mid] > nums[right]){
            left=mid+1;
        }
        else{
            right=mid;
        }
    }
    return nums[left];
}

int main(){
    vector<int>nums = {3,4,5,1,2};
    
    cout<<findMin(nums)<<endl;
}