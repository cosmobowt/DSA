// https://leetcode.com/problems/di-string-match

// Input
// s = "IDID"
// Output
// [0,4,1,3,2]

// Input
// s = "III"
// Output
// [0,1,2,3]

// Input
// s = "DDI"
// Output
// [3,2,0,1]

#include<bits/stdc++.h>
using namespace std;

vector<int> diStringMatch(string s) {
    int i = 0;
    int j = s.size();
    vector<int> v;
    vector<int> ans;

    for(int i=0; i<=s.size(); i++){
        v.push_back(i);
    }

    for(int idx=0; idx<=s.size(); idx++){
        if(s[idx]=='I'){
            ans.push_back(v[i]);
            i++;
        }
        else {
            ans.push_back(v[j]);
            j--;
        }
    }
    return ans;
}

int main(){
    string s = "IDID";

    vector<int> ans = diStringMatch(s);

    for(auto i: ans) cout<<i<<endl;
}