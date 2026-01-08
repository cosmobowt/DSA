// https://leetcode.com/problems/find-good-days-to-rob-the-bank/

// Input
// security = [5,3,3,3,5,6,2]
// time = 2
// Output
// [2,3]

// Input
// security = [1,1,1,1,1]
// time = 0
// Output
// [0,1,2,3,4]

// Input
// security = [1,2,3,4,5,6]
// time = 2
// Output
// []

#include<bits/stdc++.h>
using namespace std;

vector<int> goodDaysToRobBank(vector<int>& security, int time) {
    int s = security.size();
    vector<int> pre(s, 0);
    vector<int> post(s, 0);
    for(int i=1; i<s; i++){
        if(security[i]<=security[i-1]){
            pre[i] += pre[i-1]+1;
        }
        if(security[s-i]>=security[s-i-1]){
            post[s-i-1] += post[s-i]+1;
        }
    }
    vector<int> ans;
    for(int i=0; i<s; i++){
        if(pre[i]>=time && post[i]>=time) ans.push_back(i);
    }

    return ans;
}

int main(){
    vector<int> security = {5,3,3,3,5,6,2};
    int t = 2;

    vector<int> ans = goodDaysToRobBank(security,t);
    for(auto i: ans){
        cout<<i<<endl;
    }
}