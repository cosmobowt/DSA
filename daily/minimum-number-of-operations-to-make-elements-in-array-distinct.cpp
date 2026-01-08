// https://leetcode.com/problems/minimum-number-of-operations-to-make-elements-in-array-distinct/

#include<bits/stdc++.h>
using namespace std;

bool distinct(int i, vector<int>& nums){
    set<int> st;
    for(int j=i; j<nums.size(); j++){
        if(st.find(nums[j])!=st.end()){
            return false;
        }
        else{
            st.insert(nums[j]);
        }
    }
    return true;
}

int minimumOperations(vector<int>& nums) {
    int i=0;
    int count=0;
    while(i<nums.size()){
        if(distinct(i,nums)){
            return count;
        }
        else{
            count++;
            i += 3;
        }
    }
    return count;
}

int main(){
    vector<int> nums = {4,5,6,4,4};

    cout<<minimumOperations(nums)<<endl;
}