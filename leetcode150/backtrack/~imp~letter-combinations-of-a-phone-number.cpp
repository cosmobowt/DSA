// https://leetcode.com/problems/letter-combinations-of-a-phone-number

// Input
// digits = "23"
// Output
// ["ad","ae","af","bd","be","bf","cd","ce","cf"]

// Input
// digits = ""
// Output
// []

// Input
// digits = "2"
// Output
// ["a","b","c"]

#include<bits/stdc++.h>
using namespace std;

void backtrack(string digits, int idx, vector<string>& ans, unordered_map<char, string>& mp, string temp){
    if(temp.size()==digits.size()){
        ans.push_back(temp);
        return;
    }

    string letters = mp[digits[idx]];
    for(int i=0; i<letters.size(); i++){
        backtrack(digits, idx+1, ans, mp, temp+letters[i]);
    }
}

vector<string> letterCombinations(string digits) {
    vector<string> ans;

    if (digits.empty()) return ans;

    string temp = "";
    unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
    };

    backtrack(digits, 0, ans, mp, temp);

    return ans;
}

int main(){
    string digits = "23"; 

    vector<string> ans = letterCombinations(digits);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}
