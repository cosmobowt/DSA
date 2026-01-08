// https://leetcode.com/problems/ransom-note/

#include<bits/stdc++.h>
using namespace std;

bool canConstruct(string ransomNote, string magazine) {
    map<char,int> mag_mp;
    map<char,int> ran_mp;

    for(char c:ransomNote) ran_mp[c]++;
    for(char c:magazine) mag_mp[c]++;

    for(auto pair: ran_mp){
        if(mag_mp.find(pair.first) != mag_mp.end()){
            if(mag_mp[pair.first] < pair.second) return false;
        }
        else return false;
    }
    return true;
}

int main(){
    string ransomNote = "aa";
    string magazine = "aab";

    cout<<canConstruct(ransomNote, magazine)<<endl;
}