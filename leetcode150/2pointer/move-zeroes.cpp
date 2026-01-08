// https://leetcode.com/problems/move-zeroes

// Input
// nums = [0,1,0,3,12]
// Output
// [1,3,12,0,0]

// Input
// nums = [0]
// Output
// [0]

#include<bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& nums) {
    int i=0;
    int j=1;

    while(j<nums.size()){
        if(nums[i]==0){
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            j++;
            if(nums[i]!=0) i++; 
        }
        else{
            i++;
            j++;
        }
    }
}

int main(){
    vector<int> nums = {0,1,0,3,12};

    moveZeroes(nums);

    for(auto i: nums) cout<<i<<" ";
    cout<<endl;
}