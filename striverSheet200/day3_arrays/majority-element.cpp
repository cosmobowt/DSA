// https://leetcode.com/problems/majority-element/

// # Input
// # nums =
// # [3,2,3]
// # Output
// # 3

// # Input
// # nums =
// # [2,2,1,1,1,2,2]
// # Output

#include <bits/stdc++.h>
using namespace std;
int main(){
        vector<int> nums = {3,2,3};
        int sizz = nums.size()/2;
        unordered_map<int, int> mapp;
        for(auto val: nums) mapp[val]++;
        for (auto pair: mapp){
            if(pair.second>sizz){
                cout<<pair.first<<endl;
                break;
            } 
        }
}           