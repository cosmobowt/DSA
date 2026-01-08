// https://leetcode.com/problems/minimum-length-of-string-after-operations

#include<bits/stdc++.h>
using namespace std;

int minimumLength(string s) {
    unordered_map<char,int> mp;
    for(auto i: s) mp[i]++;

    int count=0;
    for(auto pair: mp){
        int freq = pair.second;
        if((freq%2)==1){
            count += freq-1;
        }
        else{
            count += freq-2;
        }
    }
    return s.size()-count;
}

int main(){
    string s = "abaacbcbb";

    cout<<minimumLength(s)<<endl;
}