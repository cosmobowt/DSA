// https://leetcode.com/problems/group-anagrams.

Input
strs = ["eat","tea","tan","ate","nat","bat"]
Output
[["bat"],["tan","nat"],["eat","tea","ate"]]

Input
strs = [""]
Output
[[""]]

Input
strs = ["a"]
Output
[["a"]]

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};

    unordered_map<string, vector<string>> ans;

    for(auto s: strs){
        string word = s;
        sort(word.begin(), word.end());
        ans[word].push_back(s);
    }

    vector<vector<string>> result;
    for(auto pair: ans){
        result.push_back(pair.second);
    }

    //printing
    for(auto i: result){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}