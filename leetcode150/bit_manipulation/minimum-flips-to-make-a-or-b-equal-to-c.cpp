// https://leetcode.com/problems/minimum-flips-to-make-a-or-b-equal-to-c

// Input
// a = 2
// b = 6
// c = 5
// Output
// 3

// Input
// a = 4
// b = 2
// c = 7
// Output
// 1

// Input
// a = 1
// b = 2
// c = 3
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int minFlips(int a, int b, int c) {
    int flip=0;
    while(a>0 || b>0 ||c>0){
        if((c&1) == 1){
            if((a&1) == 0 && (b&1) == 0){
                flip++;
            }
        }
        else if((c&1) == 0){
            if((a&1) == 1) flip++;
            if((b&1) == 1) flip++;
        }
        c = c>>1;
        b = b>>1;
        a = a>>1;
    }
    return flip;
}

int main(){
    int a = 4;
    int b = 2;
    int c = 7;

    cout<<minFlips(a,b,c)<<endl;
}