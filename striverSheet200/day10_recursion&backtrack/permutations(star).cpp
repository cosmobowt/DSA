//https://leetcode.com/problems/permutations/

// Input
// nums =
// [1,2,3]
// Output
// [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,2,1],[3,1,2]]

// Input
// nums =
// [0,1]
// Output
// [[0,1],[1,0]]

#include<bits/stdc++.h>
using namespace std;


void permutation(vector<int>& nums, int start, vector<vector<int>>& fset){
    if(start==nums.size()){
      fset.push_back(nums);  
    }else{
        for(int i=start; i<nums.size(); i++){
            swap(nums[i], nums[start]);
            permutation(nums, start+1, fset);
            swap(nums[i], nums[start]);
        }
    }
}

int main(){
    vector<int>nums={1,2,3};
    sort(nums.begin(), nums.end());
    vector<vector<int>>fset;
    vector<int>temp={};
    permutation(nums, 0, fset);

    for(auto row: fset){
        for(auto col: row) cout<<col<<" ";
        cout<<endl;
    }
}