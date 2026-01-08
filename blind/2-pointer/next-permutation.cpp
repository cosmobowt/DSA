// https://leetcode.com/problems/next-permutation/

#include<bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& nums) {
    int n = nums.size();
    int i = n-1;

    while(i>0 && nums[i]<=nums[i-1]){
        i--;
    }

    if(i==0) return reverse(nums.begin(),nums.end());

    int j=n-1;
    while(j>i && nums[j]<=nums[i-1]){
        j--;
    }

    swap(nums[j],nums[i-1]);
    reverse(nums.begin()+i, nums.end());
}

int main(){
    vector<int> nums = {1,2,3};

    nextPermutation(nums);

    for(int i:nums) cout<<i<<endl;
}