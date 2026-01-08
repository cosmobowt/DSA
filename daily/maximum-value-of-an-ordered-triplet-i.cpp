// https://leetcode.com/problems/maximum-value-of-an-ordered-triplet-i

#include<bits/stdc++.h>
using namespace std;

long long maximumTripletValue(vector<int>& nums) {
    int n = nums.size();
    vector<int> rightmax(n), leftmax(n);
    
    for(int i=1; i<n; i++){
        leftmax[i] = max(leftmax[i-1], nums[i-1]);
        rightmax[n-i-1] = max(rightmax[n-i], nums[n-i]);
    }
    long long res = 0;
    for(int j=1; j<n-1; j++){
        res = max(res, (long long)(leftmax[j]-nums[j])*rightmax[j]);
    }
    return res;
}

int main(){
    vector<int> nums = {1,10,3,4,19};

    cout<<maximumTripletValue(nums)<<endl;
}