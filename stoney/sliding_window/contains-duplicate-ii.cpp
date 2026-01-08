// https://leetcode.com/problems/contains-duplicate-ii/

// nums = [1,2,3,1]
// k = 3
// Output
// true

// Input
// nums = [1,0,1,1]
// k = 1
// Output
// true

// Input
// nums = [1,2,3,1,2,3]
// k = 2
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool containsNearbyDuplicate(vector<int>& nums, int k) {
    int n = nums.size();
    unordered_set<int> window;
    int L = 0;
    for(int i=0; i<n; i++){
        if(window.size()>k){
            window.erase(nums[L]);
            L++;
        }

        if(window.find(nums[i]) != window.end()){
            return true;
        }

        window.insert(nums[i]);
    }
    return false;
}

int main(){
    vector<int> nums = {1,2,3,1};
    int k = 3;

    cout<<containsNearbyDuplicate(nums,k)<<endl;
}