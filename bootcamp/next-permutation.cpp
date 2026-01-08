// https://leetcode.com/problems/next-permutation/

#include<bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& nums) {
    int i = nums.size()-1;
    while(i>0 && nums[i-1]>=nums[i]){
        i--;
    }
    if(i==0){
        return reverse(nums.begin(), nums.end());
    }
    int j = nums.size()-1;
    while(j>i && nums[j]<=nums[i-1]){
        j--;
    }
    swap(nums[i-1],nums[j]);
    reverse(nums.begin() + i, nums.end());

}

int main(){
    vector<int> nums = {1,2,3};

    nextPermutation(nums);

    for(int n:nums) cout<<n<<endl;
}