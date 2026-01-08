// https://leetcode.com/problems/construct-smallest-number-from-di-string

// Input
// pattern = "IIIDIDDD"
// Output
// "123549876"

// Input
// pattern = "DDD"
// Output
// "4321"


#include<bits/stdc++.h>
using namespace std;

string smallestNumber(string pattern) {
    int s = pattern.size();
    int curr = 1;
    stack<int> stk;
    string ans = "";

    for(int i=0; i<=s; i++){
        stk.push(curr++);
        if(pattern[i]=='I'|| i==s){
            while(!stk.empty()){
                ans += to_string(stk.top());
                stk.pop();
            }
        }
    }
    return ans;
}

int main(){
    string pattern = "IIIDIDDD";

    cout<<smallestNumber(pattern)<<endl;
}