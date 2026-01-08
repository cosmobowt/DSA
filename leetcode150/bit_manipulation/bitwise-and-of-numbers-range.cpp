// https://leetcode.com/problems/bitwise-and-of-numbers-range

// Input
// left = 5
// right = 7
// Output
// 4

// Input
// left = 1
// right = 2147483647
// Output
// 0

// here MSB remains constant if all position bits remains same in range of number
// so we are here doing right shift to get MSB

#include<bits/stdc++.h>
using namespace std;

int main(){
    int left=5, right=7;
    int shift = 0;

    while(left<right){
        left = left>>1;
        right = right>>1;
        shift++;
    }

    int optimized_result = left<<shift;
    cout<<optimized_result<<endl;
}