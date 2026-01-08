// https://leetcode.com/problems/plus-one

// Input
// digits = [1,2,3]
// Output
// [1,2,4]

// Input
// digits = [9]
// Output
// [1,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> plusOne(vector<int>& digits) {
    for(int i=digits.size()-1; i>=0; i--){
        if(digits[i]+1 != 10){
            digits[i] = digits[i]+1;
            return digits;
        }
        digits[i]=0;
        if(i==0){
            digits.insert(digits.begin(), 1);
            return digits;
        }
    }
    return digits;
}

int main(){
    vector<int> digits = {4,3,2,1};
    plusOne(digits);
}