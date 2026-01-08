//https://leetcode.com/problems/maximum-product-subarray/

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={3,-1,4};
    int max_prod=nums[0];
    int pre=1;
    int suff=1;
    for(int i=0; i<nums.size(); i++){
        if(pre==0) pre=1;
        if(suff==0) suff=1;
        pre *= nums[i];
        suff *= nums[nums.size()-i-1];
        max_prod=max(max_prod, max(pre,suff));
    }
    cout<<max_prod<<endl;
}