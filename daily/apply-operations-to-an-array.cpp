// https://leetcode.com/problems/apply-operations-to-an-array/

// Input
// nums = [1,2,2,1,1,0]
// Output
// [1,4,2,0,0,0]

// Input
// nums = [0,1]
// Output
// [1,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> applyOperations(vector<int>& nums) {
    int n = nums.size();
    vector<int> newnums;
    int zero_count=0;
    for(int i=0; i<n-1; i++){
        if(nums[i]!=0){
            if(nums[i]==nums[i+1]){
                nums[i] *= 2;
                nums[i+1] = 0;
            }
            newnums.push_back(nums[i]);
        }else{
            zero_count++;
        }
    }
    if(nums.back()==0) zero_count++;
    else newnums.push_back(nums.back());
    for(int i=0; i<zero_count; i++) newnums.push_back(0);

    return newnums;
}


int main(){
    vector<int> nums = {1,2,2,1,1,0};

    vector<int> newnums = applyOperations(nums);

    for(auto i: newnums){
        cout<<i<<endl;
    }
}