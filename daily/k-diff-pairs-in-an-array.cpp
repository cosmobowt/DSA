// https://leetcode.com/problems/k-diff-pairs-in-an-array/

// Input
// nums = [3,1,4,1,5]
// k = 2
// Output
// 2

// Input
// nums = [1,2,3,4,5]
// k = 1
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int findPairs(vector<int>& nums, int k) {
    sort(nums.begin(),nums.end());
    int n = nums.size();
    unordered_map<int,int> mp;
    for(int num: nums) mp[num]++;
    int count = 0;
    for(auto pair: mp){
        if(k==0){
            if(pair.second>1) count++;
        }
        else if(mp.find(pair.first+k) != mp.end()){
            count++;
        }
    }
    return count;

}

int main(){
    vector<int> nums = {3,1,4,1,5};
    int k = 2;

    cout<<findPairs(nums,k)<<endl;
}