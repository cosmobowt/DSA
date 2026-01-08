// https://leetcode.com/problems/number-of-ways-to-split-array

// Input
// nums = [10,4,-8,7]
// Output
// 2

// Input
// nums = [2,3,1,0]
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

int waysToSplitArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> prefix(n+1, 0);

    for(int i=0; i<n; i++){
        prefix[i+1] = prefix[i] + nums[i];
    }

    int ans=0;

    for(int i=1; i<n; i++){
        if(prefix[i]>=prefix[n]-prefix[i]) ans++;
    }

    return ans;
}

int main(){
    vector<int> nums = {10,4,-8,7};
    
    cout<<waysToSplitArray(nums)<<endl;
}