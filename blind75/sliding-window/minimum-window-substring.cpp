// https://leetcode.com/problems/minimum-window-substring/

Input
s = "ADOBECODEBANC"
t = "ABC"
Output
"BANC"

Input
s = "a"
t = "a"
Output
"a"

Input
s = "a"
t = "aa"
Output
""

#include<bits/stdc++.h>
using namespace std;

string minWindow(string s, string t) {
    vector<int> map(128,0);
    int left = 0;
    int right = 0;
    int min_left = 0;
    int remainder = t.size();
    int min_length = INT_MAX;

    for(auto c:t) map[c]++;

    while(right<s.size()){
        if(map[s[right]]>0){
            remainder--;
        }
        map[s[right]]--;
        right++;
        
        while(remainder==0){
            if(right-left < min_length){
                min_length = right-left;
                min_left = left;
            }
            map[s[left]]++;
            if(map[s[left]] > 0) remainder++;
            left++;
        }
    }

    if(min_length==INT_MAX) return "";
    else return s.substr(min_left, min_length);
}

int main(){
    string s = "ADOBECODEBANC";
    string t = "ABC";

    cout<<minWindow(s,t)<<endl;
}

// string template(string s, string t) {
//     vector<int> map(128,0);
//     int left = 0;
//     int right = 0;
//     int length;
//     int remainder = t.size();
//     int min_length = INT_MAX;

//     for(auto c:t) map[c]++;

//     while(right<s.size()){
//         if(map[s[right]] ?){

//         }
//         map[s[right]]--;
//         right++;
        
//         while(){
//             map[s[left]]++;
//             if(map[s[left]] ?) {};
//             left++;
//         }
//     }

// }