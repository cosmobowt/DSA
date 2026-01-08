// https://leetcode.com/problems/find-the-duplicate-number/

// # Input
// # nums =
// # [1,3,4,2,2]
// # Output
// # 2

// # Input
// # nums =
// # [3,1,3,4,2]
// # Output
// # 3

#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1,3,4,2,2};
    unordered_map<int, int> mapp;
    int dup=0;

    for(auto& val: nums){
        mapp[val]++;
    }
    for(int i=0; i<mapp.size(); i++){
        if(mapp[i] > 1)
            dup = i;
    }
    cout<<dup<<endl;
}