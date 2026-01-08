// https://leetcode.com/problems/daily-temperatures

// Input
// temperatures = [73,74,75,71,69,72,76,73]
// Output
// [1,1,4,2,1,1,0,0]

// Input
// temperatures = [30,40,50,60]
// Output
// [1,1,1,0]

// Input
// temperatures = [30,60,90]
// Output
// [1,1,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> dailyTemperatures(vector<int>& temperatures) {
    int n = temperatures.size();

    vector<int> ans(n, 0);

    stack<int> stk;
    for(int i=0; i<n; i++){
        while(!stk.empty() && temperatures[i]>temperatures[stk.top()]){
            ans[stk.top()] = i - stk.top();
            stk.pop();
        }
        stk.push(i);
    }

    return ans;
}

int main(){
    vector<int> temperatures = {73,74,75,71,69,72,76,73};

    vector<int> ans = dailyTemperatures(temperatures);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}