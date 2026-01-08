// https://leetcode.com/problems/assign-cookies/

// Input
// g =
// [1,2,3]
// s =
// [1,1]
// Output
// 1

// Input
// g =
// [1,2]
// s =
// [1,2,3]
// Output
// 2

#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> g = {1,2,3};
    vector<int> s = {1,1};
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());

    int count = 0, i=0, j=0;
    
    while(i<g.size() && j<s.size()){
        if(g[i]<=s[j]){
            count++;
            i++;
            j++;
        }else{
            j++;
        }
    }
    cout<<count<<endl;
}