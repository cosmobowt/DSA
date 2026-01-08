// https://leetcode.com/problems/powx-n/

// # Input
// # x =
// # 2.00000
// # n =
// # 10
// # Output
// # 1024.00000

// # Input
// # x =
// # 2.10000
// # n =
// # 3
// # Output
// # 9.26100

// # Input
// # x =
// # 2.00000
// # n =
// # -2
// # Output
// # 0.25000

#include<bits/stdc++.h>
using namespace std;

double pow(double x, int n){
    double res = 1;
    long long nn = n;
    if(n==0) return res;
    if(n<0) nn=-1*nn;
    while(nn>0){
        if(nn%2){
            res=res*x;
            nn--;
        }
        else{
            x=x*x;
            nn/=2;
        }
    }
    if(n<0){
        res=1/res;
    } 
    return res;
}

int main(){
    cout<<pow(2.00000, 10)<<endl;
}