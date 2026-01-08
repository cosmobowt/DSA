// https://leetcode.com/problems/3sum/

// Input
// nums = [-1,0,1,2,-1,-4]
// Output
// [[-1,-1,2],[-1,0,1]]

// Input
// nums = [0,1,1]
// Output
// []

// Input
// nums = [0,0,0]
// Output
// [[0,0,0]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> vv;

    sort(nums.begin(), nums.end());

    for(int i=0; i<nums.size()-2; i++){
        if (i > 0 && nums[i] == nums[i - 1]) continue; // Skip duplicate 'i'

        int j = i+1;
        int k = nums.size()-1;
        while(j<k){
            int total = nums[i]+nums[j]+nums[k];
            if(total>0){
                k--;
            }
            else if(total<0){
                j++;
            }
            else{
                vv.push_back({nums[i],nums[j],nums[k]});
                while (j < k && nums[j] == nums[j + 1]) j++; // Skip duplicate 'j'
                while (j < k && nums[k] == nums[k - 1]) k--; // Skip duplicate 'k'
                j++;
                k--;
            }
        }
    }
    return vv;
}

int main(){
    vector<int> nums = {-1,0,1,2,-1,-4};

    vector<vector<int>> ans = threeSum(nums);
    for(auto i: ans){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    } 
}