// https://leetcode.com/problems/unique-number-of-occurrences

// Input
// arr = [1,2,2,1,1,3]
// Output
// true

// Input
// arr = [1,2]
// Output
// false

// Input
// arr = [-3,0,1,-3,1,1,1,-3,10,0]
// Output
// true

#include<bits/stdc++.h>
using namespace std;

bool uniqueOccurrences(vector<int>& arr) {
    unordered_map<int,int> mp;
    for(auto i: arr) mp[i]++;

    unordered_set<int> s;
    for(auto i: mp){
        s.insert(i.second);
    }
    if(s.size()==mp.size()) return true;
    else return false;
}

int main(){
    vector<int> arr = {1,2,2,1,1,3};

    cout<<uniqueOccurrences(arr)<<endl;
}