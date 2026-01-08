// https://leetcode.com/problems/valid-parentheses

#include<bits/stdc++.h>
using namespace std;

bool isValid(string s) {
    stack<char> stk;

    for(auto c: s){
        if(c==')' || c==']' || c== '}'){
            if(c==')' && !stk.empty()){
                if(stk.top() != '(')
                    return false;
                else
                    stk.pop(); 
            }
            else if(c==']' && !stk.empty()){
                if(stk.top() != '[')
                    return false;
                else
                    stk.pop(); 
            }
            else if(c=='}' && !stk.empty()){
                if(stk.top() != '{')
                    return false;
                else
                    stk.pop(); 
            }
            else{
                return false;
            }
        }
        else{
            stk.push(c);
        }
    }

    if(stk.empty()) 
        return true;
    else
        return false;
}

int main(){
    string s = "()[]{}";

    cout<<isValid<<endl;
}