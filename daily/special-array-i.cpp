// https://leetcode.com/problems/special-array-i

// Input
// nums = [1]
// Output
// true

// Input
// nums = [2,1,4]
// Output
// true

// Input
// nums = [4,3,1,6]
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool isArraySpecial(vector<int>& nums) {
    if(nums.size()==1) return true;
    bool ans = true;
    for(int i=1; i<nums.size(); i++){
        if(nums[i]%2==nums[i-1]%2) ans=false;
    }
    return ans;
}

int main(){
    int nums = {2,1,4};
}