// https://leetcode.com/problems/counting-words-with-a-given-prefix/

// Input
// words = ["pay","attention","practice","attend"]
// pref = "at"
// Output
// 2

// Input
// words = ["leetcode","win","loops","success"]
// pref = "code"
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int prefixCount(vector<string>& words, string pref) {
    int count=0;

    for(int i=0; i<words.size(); i++){
        if(words[i].substr(0, pref.size()) == pref){
            count++;
        }
    }
    return count;
}

int main(){
    vector<string> words = {"pay","attention","practice","attend"};
    string pref = "at";

    cout<<prefixCount(words, pref)<<endl;
}