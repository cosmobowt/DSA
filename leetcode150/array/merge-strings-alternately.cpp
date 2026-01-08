// https://leetcode.com/problems/merge-strings-alternately

// Input
// word1 = "abc"
// word2 = "pqr"
// Output
// "apbqcr"

// Input
// word1 = "ab"
// word2 = "pqrs"
// Output
// "apbqrs"

// Input
// word1 = "abcd"
// word2 = "pq"
// Output
// "apbqcd"

#include<bits/stdc++.h>
using namespace std;

string mergeAlternately(string word1, string word2) {
    int i=0;
    int j=0;

    string ans = "";
    while(i<word1.size() || j<word2.size()){
        if(i<word1.size()){
            ans+=word1[i];
            i++;
        }
        if(j<word2.size()){
            ans+=word2[j];
            j++;
        }
    }
    return ans;
}

int main(){
    string word1 = "abc";
    string word2 = "pqr";

    cout<<mergeAlternately(word1,word2)<<endl;
}