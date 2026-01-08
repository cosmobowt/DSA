// https://leetcode.com/problems/basic-calculator/

// Input
// s = "1 + 1"
// Output
// 2

// Input
// s = " 2-1 + 2 "
// Output
// 3

// Input
// s = "(1+(4+5+2)-3)+(6+8)"
// Output
// 23

#include<bits/stdc++.h>
using namespace std;

int calculate(string s) {
    int sum = 0;
    int sign = 1;
    stack<pair<int,int>> st;
    for(int i=0; i<s.size(); i++){
        if(isdigit(s[i])){
            int num = 0;
            while(i<s.size() && isdigit(s[i])){
                num = (num*10) + (s[i]-'0');
                i++;
            }
            i--;
            sum = sum + (num*sign);
            sign = 1;
        }
        else if(s[i] == '('){
            st.push({sum,sign});
            sum = 0;
            sign = 1;
        }
        else if(s[i] == ')'){
            sum = st.top().first + (sum*st.top().second);
            st.pop();
        }
        else if(s[i] == '-'){
            sign = -1;
        }
    }

    return sum;
}

int main(){
    string s = "(1+(4+5+2)-3)+(6+8)";

    cout<<calculate(s)<<endl;
}