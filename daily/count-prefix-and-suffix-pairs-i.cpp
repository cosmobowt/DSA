// https://leetcode.com/problems/count-prefix-and-suffix-pairs-i

// Input
// words = ["a","aba","ababa","aa"]
// Output
// 4

// Input
// words = ["pa","papa","ma","mama"]
// Output
// 2

// Input
// words = ["abab","ab"]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int countPrefixSuffixPairs(vector<string>& words) {
    int n = words.size();
    int count=0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            string word1 = words[i];
            string word2 = words[j];

            if(word2.size() < word1.size()) continue;
            else{
                string pre = word2.substr(0, word1.size());
                string suf = word2.substr(word2.size()-word1.size(), word1.size());

                if(pre==word1 && suf==word1) count++;
            }
        }
    }
    return count;
}

int main(){
    vector<string> words = {"a","aba","ababa","aa"};

    cout<<countPrefixSuffixPairs(words)<<endl;
}