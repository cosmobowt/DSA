// https://leetcode.com/problems/max-consecutive-ones-iii

// Input
// nums = [1,1,1,0,0,0,1,1,1,1,0]
// k = 2
// Output
// 6

// Input
// nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1]
// k = 3
// Output
// 10

#include<bits/stdc++.h>
using namespace std;

int longestOnes(vector<int>& nums, int k) {
    int i=0;
    int j=0;

    while(j<nums.size()){
        if(nums[j]==0) k--;
        j++;
        if(k<0){
            if(nums[i]==0) k++;
            i++;
        }
    }
    return j-i;
}

int main(){
    vector<int> nums = {1,1,1,0,0,0,1,1,1,1,0};
    int k=2;

    cout<<longestOnes(nums,k)<<endl;
}