// https://leetcode.com/problems/maximum-subarray/

// # Input
// # nums =
// # [-2,1,-3,4,-1,2,1,-5,4]
// # Output
// # 6

// # Input
// # nums =
// # [1]
// # Output
// # 1

// # Input
// # nums =
// # [5,4,-1,7,8]
// # Output
// # 23

#include <bits/stdc++.h>
#define fu(i,end,n) for(int i = end; i < n; i++)
using namespace std;
int main() {
    vector<int> nums = {5,4,-1,7,8};
    int largest = nums[0];
    int curLar = 0;
    for(int i = 0; i < nums.size(); i++){
        curLar += nums[i];
        if(curLar>largest){
            largest = max(largest, curLar);
        }
        if(curLar<0){
            curLar = 0;
        }
    }
    cout<<largest<<"\n";
}