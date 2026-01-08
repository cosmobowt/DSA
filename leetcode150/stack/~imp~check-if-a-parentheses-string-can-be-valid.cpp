// https://leetcode.com/problems/check-if-a-parentheses-string-can-be-valid/editorial

// Input
// s = "))()))"
// locked = "010100"
// Output
// true

// Input
// s = "()()"
// locked = "0000"
// Output
// true

// Input
// s = ")"
// locked = "0"
// Output
// false

#include<bits/stdc++.h>
using namespace std;

bool canBeValid(string s, string locked) {
    int n = s.size();

    if(n%2==1) return false;

    stack<int> openBrackets, unlocked;

    for(int i=0; i<n; i++){
        if(locked[i] == '0'){
            unlocked.push(i);
        }
        else if(s[i] == '('){
            openBrackets.push(i);
        }
        else if(s[i] == ')'){
            if(!openBrackets.empty()){
                openBrackets.pop();
            }
            else if(!unlocked.empty()){
                unlocked.pop();
            }
            else{
                return false;
            }
        }
    }

    while(!openBrackets.empty() && !unlocked.empty() && openBrackets.top()<unlocked.top()){
        openBrackets.pop();
        unlocked.pop();
    }

    if(!openBrackets.empty()){
        return false;
    }

    return true;
}

int main(){
    string s = "))()))";
    string locked = "010100";

    cout<<canBeValid<<endl;
}   