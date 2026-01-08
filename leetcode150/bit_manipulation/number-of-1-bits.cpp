// https://leetcode.com/problems/number-of-1-bits

// Input
// n = 11
// Output
// 3

// Input
// n = 128
// Output
// 1

// Input
// n = 2147483645
// Output
// 30

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n = 11;
    int count=0;
    for(int i=0; i<32; i++){   // for loop of 32 because int has 32 bits
        if(n&1) count++;
        n=n>>1;
    }
    cout<<count<<endl;
}