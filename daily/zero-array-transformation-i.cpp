// https://leetcode.com/problems/zero-array-transformation-i

// Input
// nums = [1,0,1]
// queries = [[0,2]]
// Output
// true

// Input
// nums = [4,3,2,1]
// queries = [[1,3],[0,2]]
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
    int n = nums.size();
    vector<int> temp(n,0);

    for(auto pair: queries){
        int l=pair[0];
        int r=pair[1];
        temp[l]++;
        if(r+1<n) temp[r+1]--;
    }

    for(int i=1; i<n; i++){
        temp[i] += temp[i-1];
    }

    for(int i=0; i<n; i++){
        if(temp[i] < nums[i]) return false;
    }
    return true;
}

int main(){
    vector<int> nums = {1,0,1};
    vector<vector<int>> queries = {{0,2}};

    cout<<isZeroArray(nums,queries)<<endl;
}