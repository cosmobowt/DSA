// https://leetcode.com/problems/power-of-two 

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n = 16;
    int count = 0;
    for(int i=0; i<32; i++){
        if(n&1) count++;
        n = n>>1;
    }
    if(count==1) cout<<true<<endl;
    else cout<<false<<endl;
}