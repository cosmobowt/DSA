// https://leetcode.com/problems/sqrtx

// Input
// x = 8
// Output
// 2

// Input
// x = 4
// Output
// 2

// Used binary search

#include<bits/stdc++.h>
using namespace std;

int sqrtx(int x){
    if(x==0||x==1) return x;

    int left=0;
    int right=x;

    int mid=0;
    while(right>=left){
        mid = (right+left)/2;
        if(mid == x/mid) return mid; // used (mid == x/mid) instead of (mid*mid == x) because value of mid*mid goes very large.
        else if(mid > x/mid) right=mid-1;
        else if(mid < x/mid) left=mid+1;
    }

    return right;
}

int main(){
    int x = 3;
    int sq = sqrtx(x);
    cout<<sq<<endl;
}