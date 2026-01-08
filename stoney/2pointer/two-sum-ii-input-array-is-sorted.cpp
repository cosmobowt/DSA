// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

#include<bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
    int l=0;
    int r=numbers.size()-1;

    while(l<r){
        if(numbers[l]+numbers[r]==target){
            return {l+1,r+1};
        }
        else if(numbers[l]+numbers[r]<target){
            l++;
        }
        else if(numbers[l]+numbers[r]>target){
            r--;
        }
    }
    return{-1,-1};
}

int main(){
    vector<int> numbers = {2,7,11,15};
    int target = 9;

    vector<int> ans = twoSum(numbers,target);
    for(int i: ans)cout<<i<<endl;
}