// https://leetcode.com/problems/greatest-common-divisor-of-strings

// Input
// str1 = "ABCABC"
// str2 = "ABC"
// Output
// "ABC"

// Input
// str1 = "LEET"
// str2 = "CODE"
// Output
// ""

// Input
// str1 = "ABABAB"
// str2 = "ABAB"
// Output
// "AB"

#include<bits/stdc++.h>
using namespace std;

string gcdOfStrings(string str1, string str2) {
    if(str1 + str2 != str2 + str1)
    return "";

    return str1.substr(0, gcd(str1.size(), str2.size()));
}

int main(){
    string str1 = "ABABAB";
    string str2 = "ABAB";

    cout<<gcdOfStrings(str1,str2)<<endl;
}