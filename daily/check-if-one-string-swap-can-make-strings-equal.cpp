// https://leetcode.com/problems/check-if-one-string-swap-can-make-strings-equal

#include<bits/stdc++.h>
using namespace std;

bool areAlmostEqual(string s1, string s2) {
    if(s1.size()!=s2.size()) return false;

    vector<int> s2s(26,0);
    vector<int> s1s(26,0);

    for(int i=0; i<s1.size(); i++){
        s1s[s1[i]-'a']++;
        s2s[s2[i]-'a']++;
    }
    
    if(s2s!=s1s) return false;

    int dif=0;
    for(int i=0; i<s1.size(); i++){
        if(s1[i]!=s2[i]) dif++;
    }
    if(dif>2) return false;
    else return true;
    
}

int main(){
    string s1 = "bank";
    string s2 = "kanb";

    cout<<areAlmostEqual(s1,s2)<<endl;
}