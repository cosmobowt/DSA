// https://leetcode.com/problems/product-of-array-except-self/

// Input
// nums = [1,2,3,4]
// Output
// [24,12,8,6]

// Input
// nums = [-1,1,0,-3,3]
// Output
// [0,0,9,0,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    int no_of_zeroes = 0;
    int total_prod = 1;
    for(int i:nums){
        if(i==0) no_of_zeroes++;
        else if(i!=0) total_prod *= i;
    }
    vector<int> z(n,0);
    if(no_of_zeroes>1) return z;

    vector<int> v;
    if(no_of_zeroes==1){
        for(int i:nums){
            if(i!=0) v.push_back(0);
            else v.push_back(total_prod);
        }
    }
    else{
        for(int i:nums){
            v.push_back(total_prod/i);
        }
    }
    return v;
}

int main(){
    vector<int> nums = {1,2,3,4};

    vector<int> ans = productExceptSelf(nums);

    for(int i:ans) cout<<i<<endl;
} 