// https://leetcode.com/problems/reverse-words-in-a-string/

// Input
// s =
// "the sky is blue"
// Output
// "blue is sky the"

// Input
// s =
// "  hello world  "
// Output
// "world hello"

// Input
// s =
// "a good   example"
// Output
// "example good a"

#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "the sky is blue";
    stack<string> st;
    string temp="";
    string ans="";
    for(int i=0; i<s.size(); i++){
        if(s[i]!=' '){
            temp+=s[i];
        }else if(s[i]==' ' && temp!=""){
            st.push(temp);
            temp="";
        }
    }
    if(temp!="") st.push(temp);
    while(!st.empty()){
        ans+=st.top();
        st.pop();
        if(!st.empty()) ans+=" ";
    }
    cout<<ans<<endl;
}