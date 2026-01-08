// https://leetcode.com/problems/remove-duplicates-from-sorted-array/

// Input
// nums =
// [1,1,2]
// Output
// [1,2]

// Input
// nums =
// [0,0,1,1,1,2,2,3,3,4]
// Output
// [0,1,2,3,4]

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {0,0,1,1,1,2,2,3,3,4};
    int j = 0;
    //bring all unique elements on the left side
    for(int i=1; i<nums.size(); i++){
        if(nums[j]!=nums[i]){
            j++;
            nums[j] = nums[i];
        }
    }
    cout<<j+1<<endl;
    for(auto i: nums) cout<<i<<" ";
    cout<<endl;
}