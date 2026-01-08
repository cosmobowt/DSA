// https://leetcode.com/problems/string-matching-in-an-array

#include<bits/stdc++.h>
using namespace std;

vector<string> stringMatching(vector<string>& words) {
    vector<string> ans;

    for(int i=0; i<words.size(); i++){
        for(int j=0; j<words.size(); j++){
            if(i!=j && words[i].find(words[j])!= string::npos){
                ans.push_back(words[j]);
                break;
            }
        }
    }
    return ans;
}

int main(){
    vector<string> words = {"mass","as","hero","superhero"};

    vector<string> ans = stringMatching(words);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}