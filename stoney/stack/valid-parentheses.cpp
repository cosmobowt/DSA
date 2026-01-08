// https://leetcode.com/problems/valid-parentheses

// Input
// s = "()"
// Output
// true

// Input
// s = "()[]{}"
// Output
// true

// Input
// s = "(]"
// Output
// false

// Input
// s = "([])"
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool isValid(string s) {
    stack<char> stk;
    for(char c : s) {
        if(c == '(' || c == '{' || c == '[') {
            stk.push(c);
        } else {
            if(stk.empty()) return false;
            
            if((c == ')' && stk.top() == '(') || 
               (c == '}' && stk.top() == '{') || 
               (c == ']' && stk.top() == '[')) {
                stk.pop();
            } else {
                return false;
            }
        }
    }
    return stk.empty();
}

int main(){
    string s = "()";

    cout<<isValid(s)<<endl;
}