// https://leetcode.com/problems/longest-consecutive-sequence/

// # Input
// # nums =
// # [100,4,200,1,3,2]
// # Output
// # 4

// # Input
// # nums =
// # [0,3,7,2,5,8,4,6,0,1]
// # Output
// # 9

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {0,3,7,2,5,8,4,6,0,1};
    unordered_set<int> st;
    for(int val: nums){
        st.insert(val);
    }
    int mx = 0;
    for(auto val: st){
        int current = 1;
        if(st.find(val-1)==st.end()){
            while(st.find(++val)!=st.end()){
                current++;
            }
        }
        mx = max(current,mx);
    }
    cout<<mx<<endl;
}