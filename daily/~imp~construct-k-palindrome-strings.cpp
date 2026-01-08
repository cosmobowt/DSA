// https://leetcode.com/problems/construct-k-palindrome-strings

#include<bits/stdc++.h>
using namespace std;

bool canConstruct(string s, int k) {
    if(k == s.size()) return true;
    if(k > s.size()) return false;

    vector<int> freq(26);
    int oddCount = 0;

    for(auto chr: s) freq[chr - 'a']++;

    for(int i=0; i<26; i++){
        if(freq[i]%2 == 1){
            oddCount++;
        }
    }
    if(oddCount <= k) return true;
    else return false;
}

int main(){
    string s = "annabelle";
    int k = 2;

    cout<<canConstruct(s,k)<<endl;
}