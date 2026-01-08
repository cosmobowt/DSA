// https://leetcode.com/problems/palindrome-number

// Input
// x = 121
// Output
// true

// Input
// x = -121
// Output
// false

// Input
// x = 10
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(int x) {
    if(x<0) return false;

    int tempX = x;

    long long reverse = 0;
    while(x>0){
        reverse = (reverse*10) + (x%10);
        x = x/10;
    }
    if(reverse==tempX) return true;
    else return false;
}

int main(){
    int x = 121;
    cout<<isPalindrome(x)<<endl;
}