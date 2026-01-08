// https://leetcode.com/problems/valid-parentheses/

// Input
// s =
// "()"
// Output
// true

// Input
// s =
// "()[]{}"
// Output
// true

// Input
// s =
// "(("
// Output
// true

// Input
// s =
// "(]"
// Output
// false

#include <bits/stdc++.h>
using namespace std;

bool isValid(string s) {
    stack<char> sk;

    for(char i: s){
        if(i == '(' || i == '{' || i == '['){
            sk.push(i);
        } else {
            if(sk.empty() == true) return false;
            else if(sk.top() == '(' && i != ')') return false;
            else if(sk.top() == '[' && i != ']') return false;
            else if(sk.top() == '{' && i != '}') return false;
            sk.pop();
        }
    }
    if(sk.empty()==false) return false;
    return true;
}

int main() {
    string s = "()[]{}";
    cout<<isValid(s)<<endl;
}