// https://leetcode.com/problems/find-the-punishment-number-of-an-integer

#include<bits/stdc++.h>
using namespace std;

bool canPartition(int i,int square){
    if(square<i || i<0){
        return false;
    }
    if(i==square) return true;
    return(canPartition(square/10, i-square%10) || canPartition(square/100, i-square%100) || canPartition(square/1000, i-square%1000));
}

int punishmentNumber(int n) {
    int punishNum=0;
    for(int i=1; i<=n; i++){
        int square = i*i;
        if(canPartition(i,square)){
            punishNum+=square;
        }
    } 
    return punishNum; 
}

int main(){
    int n = 10;

    cout<<punishmentNumber(n)<<endl;
}