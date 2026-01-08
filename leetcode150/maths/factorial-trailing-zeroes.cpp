// https://leetcode.com/problems/factorial-trailing-zeroes

// Input
// n = 3
// Output
// 0

// Input
// n = 5
// Output
// 1

#include <bits/stdc++.h>
using namespace std;


int main(){
    int n=15;
    int count=0;

    while(n>=5){
        n = n/5;
        count=count+n;
    }
    cout<<count<<endl;
}