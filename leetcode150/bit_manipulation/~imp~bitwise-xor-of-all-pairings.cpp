// https://leetcode.com/problems/bitwise-xor-of-all-pairings/

// Input
// nums1 = [2,1,3]
// nums2 = [10,2,5,0]
// Output
// 13

// Input
// nums1 = [1,2]
// nums2 = [3,4]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int xorList(vector<int>& nums){
    int ans = 0;
    for(auto i: nums){
        ans = ans^i;
    }
    return ans;
}

int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
    int nums1size = nums1.size();
    int nums2size = nums2.size();
    int xorNums1 = 0;
    int xorNums2 = 0;

    //only odd occurences matters in xor
    if(nums1size%2 != 0){
        xorNums2 = xorList(nums2);
    }
    if(nums2size%2 != 0){
        xorNums1 = xorList(nums1);
    }
    return xorNums1^xorNums2;
}

int main(){
    vector<int> nums1 = {2,1,3};
    vector<int> nums2 = {10,2,5,0};

    cout<<xorAllNums(nums1,nums2)<<endl;
}