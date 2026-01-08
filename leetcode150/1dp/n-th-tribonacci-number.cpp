// https://leetcode.com/problems/n-th-tribonacci-number

// Input
// n = 4
// Output
// 4

// Input
// n = 25
// Output
// 1389537

#include<bits/stdc++.h>
using namespace std;

int tribonacci(int n) {
    vector<int> ref = {0,1,1};

    if(n==0) return ref[0];
    else if(n==1) return ref[1];
    else if(n==2) return ref[2];
    else{
        for(int i=0; i<=n-3; i++){
            ref.push_back(ref[i] + ref[i+1] + ref[i+2]);
        }
    }

    return ref[n];
}

int main(){
    int n=4;

    cout<<tribonacci(n)<<endl;
}