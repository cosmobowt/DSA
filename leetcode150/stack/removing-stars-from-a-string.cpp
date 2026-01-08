// https://leetcode.com/problems/removing-stars-from-a-string

// Input
// s = "leet**cod*e"
// Output
// "lecoe"

// Input
// s = "erase*****"
// Output
// ""

#include<bits/stdc++.h>
using namespace std;

string removeStars(string s) {
    stack<char> stk;
    string ans = "";

    for(int i=0; i<s.size(); i++){
        if(stk.empty() && s[i]=='*') continue;
        if(s[i]=='*'){
            stk.pop();
        }
        else{
            stk.push(s[i]);
        }
    }
    while(!stk.empty()){
        ans += stk.top();
        stk.pop();
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

int main(){
    string s = "leet**cod*e";

    cout<<removeStars(s)<<endl;
}