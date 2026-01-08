// https://leetcode.com/problems/is-subsequence

// Input
// s = "abc"
// t = "ahbgdc"
// Output
// true

// Input
// s = "axc"
// t = "ahbgdc"
// Output
// false

#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "abc";
    string t = "ahbgdc";

    int pointerS=0;
    int pointerT=0;
    int match=0;
   
    while(pointerS<s.size() && pointerT<t.size()){
        if(s[pointerS]==t[pointerT]){
            pointerS++;
            pointerT++;
            match++;
        }else{
            pointerT++;
        }
    }
    if(match==s.size()) cout<<true<<endl;
    else cout<<false<<endl;
}