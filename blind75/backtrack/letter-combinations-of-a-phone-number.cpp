// https://leetcode.com/problems/letter-combinations-of-a-phone-number/

Input
digits = "23"
Output
["ad","ae","af","bd","be","bf","cd","ce","cf"]

Input
digits = ""
Output
[]

Input
digits = "2"
Output
["a","b","c"]

#include<bits/stdc++.h>
using namespace std;

void backtrack(string digits, int idx, string& temp, vector<string>& ans, unordered_map<char, string> mp){
    if(temp.size()==digits.size()){
        ans.push_back(temp);
        return;
    }
    string letters = mp[digits[idx]];
    for(int i=0; i<letters.size(); i++){
        temp += letters[i];
        backtrack(digits, idx+1, temp, ans, mp);
        temp.pop_back();
    }
}

vector<string> letterCombinations(string digits) {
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
    string temp = "";
    vector<string> ans = {};
    if(digits.size()==0) return ans;
    backtrack(digits, 0, temp, ans, mp);
    return ans;
}

int main(){
    string digits = "23";

    vector<string> ans = letterCombinations(digits);
    for(string s:ans) cout<<s<<endl;
}