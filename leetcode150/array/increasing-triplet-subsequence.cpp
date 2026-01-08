// https://leetcode.com/problems/increasing-triplet-subsequence

// Input
// nums = [1,2,3,4,5]
// Output
// true

// Input
// nums = [5,4,3,2,1]
// Output
// false

// Input
// nums = [2,1,5,0,4,6]
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool increasingTriplet(vector<int>& nums) {
    int first = INT_MAX;
    int second = INT_MAX;

    for(int i=0; i<nums.size(); i++){
        if(nums[i]<=first){
            first=nums[i];
        } 
        else if(nums[i]<=second){
            second=nums[i];
        }
        else{
            return true;
        }
    }
    return false;
}

int main(){
    vector<int> nums = {1,2,3,4,5};

    cout<<increasingTriplet(nums)<<endl;
}