// https://leetcode.com/problems/evaluate-reverse-polish-notation/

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
    int n = tokens.size();
    stack<int> stk;
    for(int i=0; i<n; i++){
        if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="/" || tokens[i]=="*"){
            int first = stk.top();
            stk.pop();
            int second = stk.top();
            stk.pop();
            if(tokens[i]=="+"){
                stk.push(second+first);
            }
            else if(tokens[i]=="-"){
                stk.push(second-first);
            }
            else if(tokens[i]=="/"){
                stk.push(second/first);
            }
            else if(tokens[i]=="*"){
                stk.push(second*first);
            }
        }else{
            stk.push(stoi(tokens[i]));
        }
    }
    return stk.top();
}

int main(){
    vector<string> tokens = {"2","1","+","3","*"};

    cout<<evalRPN(tokens)<<endl;
}