// https://leetcode.com/problems/word-subsets

// Input
// words1 = ["amazon","apple","facebook","google","leetcode"]
// words2 = ["e","o"]
// Output
// ["facebook","google","leetcode"]

// Input
// words1 = ["amazon","apple","facebook","google","leetcode"]
// words2 = ["l","e"]
// Output
// ["apple","google","leetcode"]

#include<bits/stdc++.h>
using namespace std;

vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
    vector<string> ans;

    unordered_map<char, int> maxmp;

    for(auto word: words2){
        unordered_map<char, int> mp;
        for(auto c: word){
            mp[c]++;      
        }
        for(auto i: mp){
            maxmp[i.first] = max(maxmp[i.first], i.second);
        }
    }

    for(auto word: words1){
        unordered_map<char, int> mp;
        for(auto c: word){
            mp[c]++;      
        }

        bool isValid = true;
        for(auto i: maxmp){
            if(i.second > mp[i.first]){
                isValid = false;
                break;
            }
        }

        if(isValid){
            ans.push_back(word);
        }
    }

    return ans;
}

int main(){
    vector<string> words1 = {"amazon","apple","facebook","google","leetcode"};
    vector<string> words2 = {"e","o"};

    vector<string> ans = wordSubsets(words1, words2);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}