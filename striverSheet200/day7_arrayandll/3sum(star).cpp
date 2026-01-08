// https://leetcode.com/problems/3sum/

// Input
// nums =
// [-1,0,1,2,-1,-4]
// Output
// [[-1,-1,2],[-1,0,1]]

// Input
// nums =
// [0,1,1]
// Output
//[]

// Input
// nums =
// [0,0,0]
// Output
// [[0,0,0]]

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums={-1,0,1,2,-1,-4};
    vector<vector<int>> vv;

    sort(nums.begin(), nums.end());
    sort(nums.begin(), nums.end());
    for(int i=0; i<nums.size()-2; i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        int j=i+1;
        int k=nums.size()-1;
        while(k>j){
            int t = nums[i]+nums[j]+nums[k];
            if(t>0){
                k--;
            }else if(t<0){
                j++;
            }else{
                vv.push_back({nums[i],nums[j],nums[k]});
                j++;
                k--;
                while(k>j && nums[j]==nums[j-1]) j++;
                while(k>j && nums[k]==nums[k+1]) k--;
            }
        }
    }
    for(auto i: vv) for(auto j: i) cout<<j<<endl;
}