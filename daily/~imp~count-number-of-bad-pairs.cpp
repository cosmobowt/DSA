// https://leetcode.com/problems/count-number-of-bad-pairs

// Input
// nums = [4,1,3,3]
// Output
// 5

// Input
// nums = [1,2,3,4,5]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

long long countBadPairs(vector<int>& nums) {
    int s = nums.size();

    long long badPair = 0;
    map<int,int> diffCount;
    //j−nums[j]=i−nums[i]​
    for(int i=0; i<s; i++){
        int diff = i-nums[i];

        int good_pair = 0;
        if(diffCount.find(diff)!=diffCount.end()){
            good_pair = diffCount[diff];
        }
        badPair += i-good_pair;
        diffCount[diff] = good_pair+1;
    }
    return badPair;
}

int main(){
    vector<int> nums = {4,1,3,3};

    cout<<countBadPairs(nums)<<endl;
}