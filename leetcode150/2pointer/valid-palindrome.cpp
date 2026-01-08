// https://leetcode.com/problems/valid-palindrome

// Input
// s = "A man, a plan, a canal: Panama"
// Output
// true

// Input
// s = "race a car"
// Output
// false

// Input
// s = " "
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(string s){
    string filtered;
    for(auto i: s){
        if(isalnum(i)){
            filtered += tolower(i);
        }
    }

    int l=0;
    int r=filtered.size()-1;

    while(l<r){
        if(filtered[l]==filtered[r]){
            l++;
            r--;
        } else return false;
    }
    return true;
}

int main(){
    string s = "A man, a plan, a canal: Panama";
    cout<<isPalindrome(s)<<endl;
}