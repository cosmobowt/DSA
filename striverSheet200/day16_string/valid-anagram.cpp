// https://leetcode.com/problems/valid-anagram/

// Input
// s =
// "anagram"
// t =
// "nagaram"
// Output
// true

// Input
// s =
// "rat"
// t =
// "car"
// Output
// false

#include <bits/stdc++.h>
using namespace std;
int main(){
    string s = "anagram";
    string t = "nagaram";
    unordered_map<char,int>mps;
    unordered_map<char,int>mpt;
    for(auto i: s){
        mps[i]++;
    }
    for(auto i: t){ 
        mpt[i]++;
    }
    if(mps==mpt) cout<<true<<endl;
    else cout<<false<<endl;
}