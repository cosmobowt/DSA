// https://leetcode.com/problems/string-to-integer-atoi/

// Input
// s = "42"
// Output
// 42

// Input
// s = "   -042"
// Output
// -42

// Input
// s = "1337c0d3"
// Output
// 1337

// Input
// s = "0-1"
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int myAtoi(string s) {
    int n = s.size();
    bool isNegative = false;
    long long ans = 0;

    int i=0;
    while(i<n && s[i]==' '){
        i++;
    }

    if(i<n && (s[i]=='+'||s[i]=='-')){
        if(s[i]=='-') isNegative = true;
        i++;
    }

    while(i<n && isdigit(s[i])){
        ans = ans*10 + (s[i]-'0');
        if(!isNegative && ans>INT_MAX) return INT_MIN;
        if(isNegative && -ans<INT_MIN) return INT_MIN; 
        i++;
    }

    if(isNegative) return -1*ans;
    else return ans;
}

int main(){
    string s = "42";

    cout<<myAtoi(s)<<endl;
}