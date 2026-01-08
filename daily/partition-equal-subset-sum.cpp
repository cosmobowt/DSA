// https://leetcode.com/problems/partition-equal-subset-sum/

#include<bits/stdc++.h>
using namespace std;

bool canPartition(vector<int>& nums) {
    int n = nums.size();
    if(n==1) return false;
    sort(nums.begin(), nums.end());
    int lind = 0;
    int rind = n-1;
    int l = nums[lind];
    int r = nums[rind];
    while(lind<rind){
        if(l<r){
            lind++;
            if(lind<rind) l += nums[lind];
        }
        else{
            rind--;
            if(lind<rind) r += nums[rind];
        }
        cout<<l<<" "<<r<<endl;
    }
    if(l==r) return true;
    else return false;
}

int main(){
    vector<int> nums = {1,5,11,5};

    cout<<canPartition(nums)<<endl;
}