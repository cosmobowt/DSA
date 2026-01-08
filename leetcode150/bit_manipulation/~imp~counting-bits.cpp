// https://leetcode.com/problems/counting-bits

// Input
// n = 2
// Output
// [0,1,1]

// Input
// n = 5
// Output
// [0,1,1,2,1,2]

// right shift even number equals divides even number by 2
// right shift odd number equals floor divide odd number by 2
// even number has 0 at unit place
// odd number has 1 at unit place

#include<bits/stdc++.h>
using namespace std;

vector<int> countBits(int n) {
    vector<int> ans(n+1, 0);
    for(int i=1; i<n+1; i++){
        ans[i] = ans[i>>1] + (i&1);
    }
    return ans;
}

int main(){
    int n = 5;

    vector<int> ans = countBits(n);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}