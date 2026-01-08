// https://leetcode.com/problems/max-number-of-k-sum-pairs

#include<bits/stdc++.h>
using namespace std;

int maxOperations(vector<int>& nums, int k) {
    int i=0;
    int j=nums.size()-1;

    int count=0;
    while(i<j){
        cout<<i<<" "<<j<<endl;
        if(nums[i]+nums[j]==k){
            count++;
            i++;
            j--;
        }
        else if(nums[i]+nums[j]<k){
            i++;
        }
        else if(nums[i]+nums[j]>k){
            j--;
        }
    }
    return count;
}

int main(){
    vector<int> nums = {3,1,3,4,3};
    int k = 6;

    cout<<maxOperations(nums,k)<<endl;
}