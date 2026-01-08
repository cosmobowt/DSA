// https://leetcode.com/problems/minimum-operations-to-make-array-values-equal-to-k/

// Input
// nums = [5,2,5,4,5]
// k = 2
// Output
// 2

// Input
// nums = [2,1,2]
// k = 2
// Output
// -1

// Input
// nums = [9,7,5,3]
// k = 1
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& nums, int k) {
    unordered_set<int> st;
    for(int num: nums){
        if(num<k){
            return -1;
        }
        else if(num>k){
            st.insert(num);
        }
    }
    return st.size(); 
}

int main(){
    vector<int> nums = {5,2,5,4,5};
    int k = 2;

    cout<<minOperations(nums,k)<<endl;
}