// https://leetcode.com/problems/isomorphic-strings

#include<bits/stdc++.h>
using namespace std;

bool is_isomorphic(string s, string t){
    if(s.size()!=t.size()) return false;

    unordered_map<char, char> mp;
    for(int i=0; i<s.size(); i++){
        if(mp[s[i]]){
            if(mp[s[i]]!=t[i]) return false;
        }
        else{
            for(auto pair : mp){
                if (pair.second == t[i]) {
                    return false;
                }
            }
            mp[s[i]]=t[i];
        }
    }
    return true;
}

int main(){
    string s = "egg";
    string t = "add";
    cout<<is_isomorphic(s, t)<<endl;
}