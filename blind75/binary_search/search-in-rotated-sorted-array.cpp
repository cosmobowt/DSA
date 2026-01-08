// https://leetcode.com/problems/search-in-rotated-sorted-array/description/

#include<bits/stdc++.h>
using namespace std;

int search(vector<int>& nums, int target) {
    int n = nums.size();
    int l = 0;
    int r = n-1;
    while(l<=r){
        if(nums[l]==target) return l;
        if(nums[r]==target) return r;
        int mid = (l+r)/2;
        if(nums[mid]==target) return mid;
        else if(nums[mid]>nums[r]){
            if(target<nums[mid] && target>nums[l]){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        else{
            if(target>nums[mid] && target<nums[r]){
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }

    }
    return -1;
}

int main(){
    vector<int> nums = {4,5,6,7,0,1,2};
    int target = 0;

    cout<<search(nums,target)<<endl;
}