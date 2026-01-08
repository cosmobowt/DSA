// https://leetcode.com/problems/counting-bits/

// Input
// n = 5
// Output
// [0,1,1,2,1,2]

#include<bits/stdc++.h>
using namespace std;

vector<int> countBits(int n) {
    vector<int> ans(n+1,0);
    for(int i=0; i<=n; i++){
        ans[i] = ans[i>>1] + (i&1);
    }
    return ans;
}

int main(){
    int n=5;

    vector<int> ans = countBits(n);
    for(int i: ans) cout<<i<<endl;
}