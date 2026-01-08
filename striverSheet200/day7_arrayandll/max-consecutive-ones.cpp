// https://leetcode.com/problems/max-consecutive-ones/

// Input
// nums =
// [1,1,0,1,1,1]
// Output
// 3

// Input
// nums =
// [1,0,1,1,0,1]
// Output
// 2

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {1,1,0,1,1,1};
    int mx=0;
    int current=0;
    for(auto i: nums){
        if(i){
            current++;
            mx=max(mx, current);
        } else{
            current=0;
        }
    }
    cout<<mx<<endl;
}