// https://leetcode.com/problems/jump-game-ii/

// Input
// nums = [2,3,1,1,4]
// Output
// 2

// Input
// nums =
// [2,3,0,1,4]
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums = {2,3,1,1,4};

    int nsize = nums.size();
    int jump=0, current_end=0, farthest=0;

    for(int i=0; i<nsize-1; i++){
        farthest = max(farthest, nums[i]+i);
        if(i==current_end){
            jump++;
            current_end=farthest;
        }
    }
    cout<<jump<<endl;
}