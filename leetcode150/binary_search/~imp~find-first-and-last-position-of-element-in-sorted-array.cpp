// https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array

// Input
// nums = [5,7,7,8,8,10]
// target = 8
// Output
// [3,4]

// Input
// nums = [5,7,7,8,8,10]
// target = 6
// Output
// [-1,-1]

// Input
// nums = []
// target = 0
// Output
// [-1,-1]

// Input
// nums = [1]
// target = 1
// Output
// [0,0]

// Input
// nums = [3,3,3]
// target = 3
// Output
// [0,2]

#include<bits/stdc++.h>
using namespace std;

vector<int> searchRange(vector<int>& nums, int target) {
    if(nums.empty()) return{-1,-1};

    int left=0;
    int right=nums.size()-1;
    vector<int> res;

    while(left<=right){
        int mid = (left+right)/2;
        if(nums[mid]==target){
            int start=mid-1;
            int end=mid+1;
            while(start>=0 && nums[start]==target) start--;
            start++;
            while(end<nums.size() && nums[end]==target) end++;
            end--;
            res.push_back(start);
            res.push_back(end);
            return res;
        }
        else if (nums[mid]<target){
            left = mid+1;
        }
        else{
            right = mid-1;
        }
        
    }
    return{-1,-1};
}

int main(){
    vector<int>nums = {5,7,7,8,8,10};
    int target = 8;

    vector<int> res = searchRange(nums, target);

    for(auto i: res){
        cout<<i<<" ";
    }
    cout<<endl;
}