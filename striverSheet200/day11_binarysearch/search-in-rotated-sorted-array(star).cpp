// https://leetcode.com/problems/search-in-rotated-sorted-array/

#include<bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> &nums, int target){
    int numsSize=nums.size();
    int start=0;
    int end=numsSize-1;

    while(start<=end && start>=0){
        if(nums[start]==target) return start;
        if(nums[end]==target) return end;
        int mid=(start+end)/2;
        if(nums[mid]==target) return mid;
        if(nums[mid]>nums[end]){ //left side is sorted
            if(target>nums[start] && target<nums[mid]) end=mid-1;
            else start=mid+1;
        }
        else{
            if(target<nums[end] && target>nums[mid]) start=mid+1;
            else end=mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int>nums={3,5,1};
    int target=0;

    cout<<binarySearch(nums, target)<<endl;
}