// https://leetcode.com/problems/valid-palindrome/

#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {
    vector<char> v;
    for(char c:s){
        if(isalnum(c)){
            v.push_back(tolower(c));
        }
    }

    int l = 0;
    int r = v.size()-1;

    while(l<r){
        if(v[l] != v[r]){
            return false;
        }
        else{
            l++;
            r--;
        }
    }
    return true;
}

int main(){
    string s = "A man, a plan, a canal: Panama";

    cout<<isPalindrome(s)<<endl;
}