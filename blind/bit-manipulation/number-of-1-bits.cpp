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
    int count = 0;
    while(n!=0){
        if(n&1 == 1) count++;
        n = n>>1;
    }
    return count;
    }
}