// https://leetcode.com/problems/count-the-number-of-fair-pairs/

#include<bits/stdc++.h>
using namespace std;

long long countFairPairs(vector<int>& nums, int lower, int upper) {
    int n = nums.size();
    sort(nums.begin(), nums.end());
    int count = 0;

    for(int i=0; i<n-1; i++){
        int j = i+1;
        while(j<n && nums[i]+nums[j]<=upper){
            if(nums[i]+nums[j]>=lower){
                count++;
            }
            j++;
        }
    }
    return count;
}

int main(){
    vector<int> nums = {0,1,7,4,4,5};
    int lower = 3;
    int upper = 6;

    cout<<countFairPairs(nums, lower, upper)<<endl;
}