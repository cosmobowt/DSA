// https://leetcode.com/problems/daily-temperatures/

#include<bits/stdc++.h>
using namespace std;

vector<int> dailyTemperatures(vector<int>& temperatures) {
    int n = temperatures.size();
    stack<int> st;
    vector<int> v(n,0);
    for(int i=n-1; i>=0; i--){
        while(!st.empty() and temperatures[st.top()]<=temperatures[i])
            st.pop();
        if(st.empty()) v[i]=0;
        else v[i] = st.top()-i;
        st.push(i);
    }
    return v;
}

int main(){
    vector<int> temperatures = {73,74,75,71,69,72,76,73};

    vector<int> ans = dailyTemperatures(temperatures);

    for(int i:ans) cout<<i<<endl;
}