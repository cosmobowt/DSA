// https://leetcode.com/problems/climbing-stairs/

#include<bits/stdc++.h>
using namespace std;

int climbStairs(int n) {
    if(n==1) return 1;
    if(n==2) return 2;

    vector<int> v(n);
    v[0]=1;
    v[1]=2;
    for(int i=2; i<n; i++){
        v[i] = v[i-1]+v[i-2];
    }

    return v[n-1];
}

int main(){
    int n = 3;

    cout<<climbStairs(n)<<endl;
}