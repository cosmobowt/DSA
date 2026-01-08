// https://leetcode.com/problems/reverse-bits

#include<bits/stdc++.h>
using namespace std;

int main(){
    uint32_t n = 0b11111111111111111111111111111101;
    uint32_t ans = 0;
    for(int i=0; i<32; i++){
        int bit = n&1;
        ans = (ans<<1) | bit;  // OR gate
        n = n>>1;
    }
    cout<<ans<<endl;
}