// https://leetcode.com/problems/binary-subarrays-with-sum/

#include<bits/stdc++.h>
using namespace std;

int numSubarraysWithSum(vector<int>& nums, int goal) {
    int n = nums.size();
    unordered_map<int,int> prefixSum;
    prefixSum[0] = 1;
    int sum = 0;
    int count = 0;

    for(int num: nums){
        sum += num;
        if(prefixSum.find(sum-goal) != prefixSum.end()){
            count += prefixSum[sum-goal];
        }
        prefixSum[sum]++;
    }
    return count;
}

int main(){
    vector<int> nums = {1,0,1,0,1};
    int goal = 2;

    cout<<numSubarraysWithSum(nums,goal)<<endl;
}