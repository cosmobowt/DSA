// https://leetcode.com/problems/squares-of-a-sorted-array/

// Input
// nums = [-4,-1,0,3,10]
// Output
// [0,1,9,16,100]  

// Input
// nums = [-7,-3,2,3,11]
// Output
// [4,9,9,49,121]

#include<bits/stdc++.h>
using namespace std;

vector<int> sortedSquares(vector<int>& nums) {
    int l = 0;
    int r = nums.size()-1;
    vector<int> ans;
    while(l<=r){
        if(nums[l]*nums[l] < nums[r]*nums[r]){
            ans.insert(ans.begin(), nums[r]*nums[r]);
            r--;
        }
        else{
            ans.insert(ans.begin(), nums[l]*nums[l]);
            l++;
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {-4,-1,0,3,10};

    vector<int>ans = sortedSquares(nums);
    for(int i: ans) cout<<i<<endl;
}