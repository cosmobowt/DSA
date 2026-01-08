// https://leetcode.com/problems/roman-to-integer/

// Input
// s =
// "III"
// Output
// 3

// Input
// s =
// "LVIII"
// Output
// 58

// Input
// s =
// "MCMXCIV"
// Output
// 1994

#include <bits/stdc++.h>
using namespace std;
int main(){
    string s = "MCMXCIV";
    unordered_map<char,int> mp = {
        {'I',1},
        {'V',5},
        {'X',10},
        {'L',50},
        {'C',100},
        {'D',500},
        {'M',1000}
    };
    int sum = 0;
    for(int i=0; i<s.size(); i++){
        if(mp[s[i]]>=mp[s[i+1]]){
            sum+=mp[s[i]];
        }else{
            sum-=mp[s[i]];
        }
    }
    cout<<sum<<endl;
}