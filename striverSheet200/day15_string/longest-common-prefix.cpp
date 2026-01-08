// https://leetcode.com/problems/longest-common-prefix/

// Input
// strs =
// ["flower","flow","flight"]
// Output
// "fl"

// Input
// strs =
// ["dog","racecar","car"]
// Output
// ""

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<string>strs = {"flower","flow","flight"};
    sort(strs.begin(), strs.end());
    string first = strs[0];
    string last = strs[strs.size()-1];
    string temp = "";
    for(int i=0; i<min(first.size(),last.size()); i++){
        if(first[i]==last[i]){
            temp+=first[i];
        }else{
            break;
        }
    }
    cout<<temp<<"\n";
}