// https://leetcode.com/problems/minimize-xor

Input
num1 = 3
num2 = 5
Output
3

Input
num1 = 1
num2 = 12
Output
3

Input
num1 = 25
num2 = 72
Output
24

#include<bits/stdc++.h>
using namespace std;

int countSetBits(int num){
    int setBits = 0;
    for(int i=0; i<32; i++){
        if(num&1 == 1) setBits++;
        num = num>>1;
    }
    return setBits;
}

//add 1 at least significant bits
int addSetBits(int num, int bitsToAdd) {
    int bitPos = 0;
    while (bitsToAdd > 0) {
        while ((num >> bitPos) & 1) bitPos++;
        num = num | (1 << bitPos);
        bitsToAdd--;
    }
    return num;
}

//remove 1 at least significant bit
int removeSetBits(int num, int bitsToRemove) {
    while (bitsToRemove > 0) {
        num = num & (num - 1);
        bitsToRemove--;
    }
    return num;
}

int minimizeXor(int num1, int num2) {
    int setBitsNum1 = countSetBits(num1);
    int setBitsNum2 = countSetBits(num2);

    if(setBitsNum1 == setBitsNum2) return num1;
    else if(setBitsNum1 < setBitsNum2) return addSetBits(num1, setBitsNum2-setBitsNum1);
    else return removeSetBits(num1, setBitsNum1-setBitsNum2);
}

int main(){
    int num1 = 4;
    int num2 = 5;

    cout<<minimizeXor(num1,num2)<<endl;
}