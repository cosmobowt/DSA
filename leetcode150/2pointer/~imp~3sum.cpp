// https://leetcode.com/problems/3sum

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

int main(){
    vector<int> nums = {-1,0,1,2,-1,-4};

    vector<vector<int>> vv;

    sort(nums.begin(), nums.end());

    //keeping i constant
    for(int i=0; i<nums.size(); i++){
        if(i>0 && nums[i]==nums[i-1]) continue;

        int j=i+1;
        int k=nums.size()-1; //starting k with last element

        while(j<k){
            int total = nums[i]+nums[j]+nums[k];

            if(total<0) j++; // if total is smaller than 0 shift j to right
            else if(total>0) k--; //if total is greater than 0 shift k to left
            else{
                vv.push_back({nums[i], nums[j], nums[k]});
                j++;
                while(nums[j]==nums[j-1] && j<k) j++;
            }
        }
    }

    for(auto row: vv){
        for(auto i: row){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}