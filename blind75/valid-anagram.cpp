// https://leetcode.com/problems/valid-anagram/

#include<bits/stdc++.h>
using namespace std;

bool isAnagram(string s, string t) {
    map<char,int> mps;
    map<char,int> mpt;

    for(char c:s) mps[c]++;
    for(char c:t) mpt[c]++;

    if(mps==mpt) return true;
    else return false;
}

int main(){
    string s = "anagram";
    string t = "nagaram";

    cout<<isAnagram(s,t)<<endl;
}