// https://leetcode.com/problems/decode-string

// Input
// s = "3[a]2[bc]"
// Output
// "aaabcbc"

// Input
// s = "3[a2[c]]"
// Output
// "accaccacc"

// Input
// s = "2[abc]3[cd]ef"
// Output
// "abcabccdcdcdef"

#include<bits/stdc++.h>
using namespace std;

string decodeString(string s) {
    stack<int> repeatCount;
    stack<string> prevStr;
    string cur_state = "";
    int num=0;
    for(int i=0; i<s.size(); i++){
        if(isdigit(s[i])){
            num = num*10 + (s[i]-'0');
        }
        else if(s[i]=='['){
            repeatCount.push(num);
            prevStr.push(cur_state);
            num=0;
            cur_state="";   
        }
        else if(s[i]==']'){
            string temp = cur_state;
            cur_state = prevStr.top();
            prevStr.pop();
            int repeat = repeatCount.top();
            repeatCount.pop();
            while(repeat--){
                cur_state+=temp;
            }
        }
        else{
            cur_state += s[i];
        }
    }
    return cur_state;
}

int main(){
   string s = "3[a]2[bc]"; 

   cout<<decodeString(s)<<endl;
}