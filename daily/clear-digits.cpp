// https://leetcode.com/problems/clear-digits

// Input
// s = "abc"
// Output
// "abc"

// Input
// s = "cb34"
// Output
// ""

#include<bits/stdc++.h>
using namespace std;

string clearDigits(string s) {
    stack<char> st;
    for(int i=0; i<s.size(); i++){
        if(!st.empty() && isdigit(s[i])){
            st.pop();
        }
        else{
            st.push(s[i]);
        }
    }
    string ans = "";
    while(!st.empty()){
        ans = st.top()+ans;
        st.pop();
    }
    return ans;
}

int main(){
    string s = "abc";

    cout<<clearDigits(s)<<endl;
}