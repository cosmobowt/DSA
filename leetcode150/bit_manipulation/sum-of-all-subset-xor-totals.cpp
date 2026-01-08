// https://leetcode.com/problems/sum-of-all-subset-xor-totals/

// Input
// nums = [1,3]
// Output
// 6

// Input
// nums = [5,1,6]
// Output
// 28

// Input
// nums = [3,4,5,6,7,8]
// Output
// 480

#include<bits/stdc++.h>
using namespace std;

int subsetXORSum(vector<int>& nums) {
   int result = 0;
   for(int num: nums){
    result |= num;
   }     
   return result<<nums.size()-1;
}

int main(){
    vector<int> nums = {1,3};

    cout<<subsetXORSum(nums)<<endl;
}