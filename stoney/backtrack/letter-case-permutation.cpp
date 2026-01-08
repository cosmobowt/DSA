// https://leetcode.com/problems/letter-case-permutation/

// Input
// s = "a1b2"
// Output
// ["a1b2","a1B2","A1b2","A1B2"]

// Input
// s = "3z4"
// Output
// ["3z4","3Z4"]

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, string s, vector<string>& ans){
    if(start==s.size()){
        ans.push_back(s);
        return;
    }
    backtrack(start+1, s, ans);
    if(isalpha(s[start])){
        if(islower(s[start])){
            s[start] = toupper(s[start]);
        }
        else{
            s[start] = tolower(s[start]);
        }
        backtrack(start+1, s, ans);
    }
}

vector<string> letterCasePermutation(string s) {
    vector<string> ans;
    backtrack(0, s, ans);
    return ans;
}

int main(){
    string s = "a1b2";

    vector<string> ans = letterCasePermutation(s);
    for(auto i: ans) cout<<i<<endl;
}