// https://leetcode.com/problems/find-all-anagrams-in-a-string/

// Input
// s = "cbaebabacd"
// p = "abc"
// Output
// [0,6]

// Input
// s = "abab"
// p = "ab"
// Output
// [0,1,2]

// Input
// s = "aaaaaaaaaa"
// p = "aaaaaaaaaaaaa"
// Output
// []

#include<bits/stdc++.h>
using namespace std;

vector<int> findAnagrams(string s, string p) {
    vector<int> sv(26,0);
    vector<int> pv(26,0);

    int psize = p.size();
    int ssize = s.size();

    if(psize>ssize) return {};

    vector<int> ans;
    for(int i=0; i<psize; i++){
        sv[s[i]-'a']++;
        pv[p[i]-'a']++;
    }

    if(sv==pv) ans.push_back(0);

    for(int i=1; i<=ssize-psize; i++){
        sv[s[i-1]-'a']--;
        sv[s[i+psize-1]-'a']++;
        if(sv==pv) ans.push_back(i);
    }
    
    return ans;
}

int main(){
    string s = "abab";
    string p = "ab";

    vector<int> ans = findAnagrams(s,p);
    for(int i:ans) cout<<i<<endl;
}