// https://leetcode.com/problems/two-sum/

// # Input
// # nums =
// # [2,7,11,15]
// # target =
// # 9
// # Output
// # [0,1]

// # Input
// # nums =
// # [3,2,4]
// # target =
// # 6
// # Output
// # [1,2]

// # Input
// # nums =
// # [3,3]
// # target =
// # 6
// # Output
// # [0,1]

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;

    unordered_map<int, int> mapp;
    for(int i=0; i<nums.size(); i++){
        auto it = mapp.find(nums[i]);
        if(it==mapp.end())
            mapp[target-nums[i]] = i;
        else
            cout<<mapp[nums[i]]<<","<<i<<endl;
    }
}