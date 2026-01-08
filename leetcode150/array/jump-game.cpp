// https://leetcode.com/problems/jump-game

// Input
// nums = [2,3,1,1,4]
// Output
// true

// Input
// nums = [3,2,1,0,4]
// Output
// false

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums = {2,3,1,1,4};

    int n=nums.size();
    int target=n-1;
    for(int i=n-2; i>=0; i--){
        if(i+nums[i]>=target){
            target=i;
        }
    }

    if(target==0) cout<<true<<endl;
    else cout<<false<<endl;     
}