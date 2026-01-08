// https://leetcode.com/problems/top-k-frequent-words/

#include<bits/stdc++.h>
using namespace std;

struct Comp{
    bool operator()(const pair<int,string>& a, const pair<int, string>& b) const{
        if(a.first!=b.first){
            return a.first<b.first;
        } 
        return a.second>b.second;
    }
};


vector<string> topKFrequent(vector<string>& words, int k) {
    vector<string> ans;
    unordered_map<string,int> mp;
    priority_queue<pair<int,string>, vector<pair<int,string>>, Comp> pq;
    for(string s:words) mp[s]++;
    for(auto pair:mp) pq.push({pair.second,pair.first});
    for(int i=0; i<k; i++){
        ans.push_back(pq.top().second);
        pq.pop();
    }
    
    return ans;
}

int main(){
    vector<string> words = {"i","love","leetcode","i","love","coding"};
    int k = 2;

    vector<string> ans = topKFrequent(words,k);
    for(string s:ans) cout<<s<<endl;
}