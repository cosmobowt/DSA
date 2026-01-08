// https://leetcode.com/problems/word-pattern

// Input
// pattern = "abba"
// s = "dog cat cat dog"
// Output
// true

// Input
// pattern = "abba"
// s = "dog cat cat fish"
// Output
// false

// Input
// pattern = "aaaa"
// s = "dog cat cat dog"
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool isWordPattern(string pattern, vector<string> sv){
    if(pattern.size()!=sv.size()) return false;

    unordered_map<char, string> mp;
    unordered_map<string, char> reverse_map; // To check if any word is already mapped to a different pattern character

    for(int i=0; i<pattern.size(); i++){
        char p = pattern[i];
        string word = sv[i];

        // If the character has been seen before, check if it maps to the same word
        if(mp.find(p) != mp.end()){
            if(mp[p]!=word) return false;
        }
        else{
            // If this word is already mapped to a different character, return false
            if(reverse_map.find(word)!=reverse_map.end()) return false;
            mp[p]=word;
            reverse_map[word]=p;
        }
    }
    return true;
}

int main(){
    string pattern = "abba";
    string s = "dog cat cat dog";

    vector<string> sv;
    // put string words in a vector
    string temp = "";
    for(auto c: s){
        if(c!=' ') temp+=c;
        else{
            sv.push_back(temp);
            temp = "";
        }
    }
    if(!temp.empty()) sv.push_back(temp);

    cout<<isWordPattern(pattern, sv)<<endl;
}