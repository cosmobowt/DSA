// https://leetcode.com/problems/happy-number

#include<bits/stdc++.h>
using namespace std;

int sumOfSquareOfEachBit(int n){
    int sum = 0;
    while(n>0){
        int digit = n%10;
        sum += digit*digit;
        n = n/10;
    }
    return sum;
}

bool happyNumber(int n){
    vector<int> v;

    while(find(v.begin(),v.end(), n) == v.end()){
        v.push_back(n);
        n = sumOfSquareOfEachBit(n);
        if(n==1) return true;
    }
    return false;
}

int main(){
    int n = 19;
    cout<<happyNumber(n)<<endl;
}