// https://leetcode.com/contest/biweekly-contest-150/problems/sum-of-good-numbers/

#include<bits/stdc++.h>
using namespace std;

int sumOfGoodNumbers(vector<int>& nums, int k) {
    int s = nums.size();
    int ans = 0;
    for(int i=0; i<s; i++){
        bool criteria = true;
        if(i-k >= 0){
            if(nums[i]<=nums[i-k]) criteria = false;
        }
        if(i+k < s){
            if(nums[i]<=nums[i+k]) criteria = false;
        }
        if(criteria){
            ans += nums[i];
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {47,47};
    int k=1;

    cout<<sumOfGoodNumbers(nums,k)<<endl;
}