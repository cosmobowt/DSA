// https://leetcode.com/problems/single-element-in-a-sorted-array/

// Input
// nums =
// [1,1,2,3,3,4,4,8,8]
// Output
// 2

// Input
// nums =
// [3,3,7,7,10,11,11]
// Output
// 10

#include <bits/stdc++.h>
using namespace std;
int singleNonDuplicate(vector<int>& nums) {
    int low = 0;
    int high = nums.size()-1;
    if(nums.size()==1) return nums[0];
    if(nums[0]!=nums[1]) return nums[0];
    while(low<=high){
        int mid = low + (high-low)/2;

        if(nums[mid]!=nums[mid+1] && nums[mid]!=nums[mid-1]) return nums[mid];
        else if(mid%2==0 && nums[mid]==nums[mid+1]) low=mid+1;
        else if(mid%2==0 && nums[mid]==nums[mid-1]) high=mid-1;
        else if(mid%2!=0 && nums[mid]==nums[mid-1]) low=mid+1;
        else high=mid-1;
    }
    return 0;
}
int main(){
    vector<int> v = {1,1,2,3,3,4,4,8,8};
    int res = singleNonDuplicate(v);
    cout<<res<<endl;
}