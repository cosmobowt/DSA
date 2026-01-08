// https://leetcode.com/problems/tuple-with-same-product/

#include<bits/stdc++.h>
using namespace std;

int tupleSameProduct(vector<int>& nums) {
    int n = nums.size();
    unordered_map<int,int> mp;

    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            mp[nums[i]*nums[j]]++;
        }
    }

    int res=0;
    for(auto pair: mp){
        if(pair.second>1){
            int temp = ((pair.second-1) * pair.second)/2;
            res += temp*8;
        }
    }
    return res;
}

int main(){
    vector<int> nums = {2,3,4,6};

    cout<<tupleSameProduct(nums)<<endl;
}