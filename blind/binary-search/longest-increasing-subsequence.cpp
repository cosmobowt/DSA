// https://leetcode.com/problems/longest-increasing-subsequence/

#include<bits/stdc++.h>
using namespace std;

int bs(vector<int>& res, int target){
    int left = 0;
    int right = res.size()-1;

    while(left<=right){
        int mid = left + (right-left)/2;
        if(res[mid]==target){
            return mid;
        }
        else if(res[mid]>target){
            right = mid-1;
        }
        else left = mid+1;
    }
    return left;
}

int lengthOfLIS(vector<int>& nums) {
    vector<int> res;
    for(int i:nums){
        if(res.empty() || res.back()<i) res.push_back(i);
        else{
            int idx = bs(res,i);
            res[idx] = i;
        }
    }
    return res.size();
}

int main(){
    vector<int> nums = {10,9,2,5,3,7,101,18};

    cout<<lengthOfLIS(nums)<<endl;
}