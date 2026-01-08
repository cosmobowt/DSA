// https://leetcode.com/problems/product-of-array-except-self

// Input
// nums = [1,2,3,4]
// Output
// [24,12,8,6]

// Input
// nums = [-1,1,0,-3,3]
// Output
// [0,0,9,0,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int>& nums) {
    int s = nums.size();
    int zeroCount = 0;
    int totalProd = 1;
    for(int i: nums){
        if(i==0) zeroCount++;
        if(i!=0) totalProd*=i;
    }
    vector<int> ans(s,0);
    if(zeroCount>1) return ans;
    if(zeroCount == 1){
        for(int i = 0; i < s; i++){
            if(nums[i]==0) ans[i] = totalProd;
        }
    }
    else{
        for(int i = 0; i < s; i++){
            ans[i] = totalProd/nums[i];
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {1,2,3,4};

    vector<int> ans = productExceptSelf(nums);
    for(int i: ans) cout<< i<< endl;
}