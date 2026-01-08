// https://leetcode.com/problems/determine-if-two-strings-are-close

// Input
// word1 = "abc"
// word2 = "bca"
// Output
// true

// Input
// word1 = "a"
// word2 = "aa"
// Output
// false

// Input
// word1 = "cabbba"
// word2 = "abbccc"
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool closeStrings(string word1, string word2) {
    int w1 = word1.size();
    int w2 = word2.size();
    if(w1!=w2) return false;

    set<char>w1s;
    set<char>w2s;
    vector<int> w1mp(26,0);
    vector<int> w2mp(26,0);
    for(int i=0; i<w1; i++){
        w1s.insert(word1[i]);
        w2s.insert(word2[i]);
        w1mp[word1[i]-'a']++;
        w2mp[word2[i]-'a']++;
    }
    sort(w1mp.begin(),w1mp.end());
    sort(w2mp.begin(),w2mp.end());
    if(w1mp==w2mp && w1s==w2s) return true;
    return false;
}

int main(){
    string word1 = "abc";
    string word2 = "bca";

    cout<<closeStrings(word1,word2)<<endl;
}