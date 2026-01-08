// https://leetcode.com/problems/evaluate-reverse-polish-notation

// Input
// tokens = ["2","1","+","3","*"]
// Output
// 9

// Input
// tokens = ["4","13","5","/","+"]
// Output
// 6

// Input
// tokens = ["10","6","9","3","+","-11","*","/","*","17","+","5","+"]
// Output
// 22

#include<bits/stdc++.h>
using namespace std;

int evalRPN(vector<string>& tokens) {
    stack<int> stk;
    for(auto s: tokens){
        if(s == "+" || s == "-" || s == "*" || s == "/") {
            int n1 = stk.top();
            stk.pop();
            int n2 = stk.top();
            stk.pop();
            if(s == "+") stk.push(n2 + n1);
            else if(s == "-") stk.push(n2 - n1);
            else if(s == "*") stk.push(n2 * n1);
            else if(s == "/") stk.push(n2 / n1);
        } else {
            stk.push(stoi(s));
        }
    }
    return stk.top();
}

int main(){
    vector<string> tokens = {"2","1","+","3","*"};

    cout<<evalRPN(tokens)<<endl;
}