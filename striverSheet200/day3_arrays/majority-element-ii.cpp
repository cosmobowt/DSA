// https://leetcode.com/problems/majority-element-ii/

// # Input
// # nums =
// # [3,2,3]
// # Output
// # [3]

// # Input
// # nums =
// # [1]
// # Output
// # [1]

// # Input
// # nums =
// # [1,2]
// # Output
// # [1,2]

#include <bits/stdc++.h>
using namespace std;
int main(){
        vector<int> nums = {3,2,3};
        int sizz = nums.size()/3;
        vector<int> v;
        unordered_map<int,int> mapp;
        for(auto i: nums) mapp[i]++;
        for(auto pair: mapp){
            if(pair.second>sizz) v.push_back(pair.first);
        }
        for(auto val: v) cout<<val<<endl;
}