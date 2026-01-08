// https://leetcode.com/problems/partition-array-according-to-given-pivot

#include<bits/stdc++.h>
using namespace std;

vector<int> pivotArray(vector<int>& nums, int pivot) {
    vector<int> left_pivot;
    vector<int> right_pivot;
    int pivot_count = 0;
    for(int i: nums){
        if(i==pivot) pivot_count++;
        else if(i<pivot) left_pivot.push_back(i);
        else if(i>pivot) right_pivot.push_back(i);
    }
    for(int i=0; i<pivot_count; i++) left_pivot.push_back(pivot);
    for(int i: right_pivot){
        left_pivot.push_back(i);
    }
    return left_pivot;
}

int main(){
    vector<int> nums = {9,12,5,10,14,3,10};
    int pivot = 10;

    vector<int> ans = pivotArray(nums,pivot);
    for(int i: ans) cout<<i<<endl;
}