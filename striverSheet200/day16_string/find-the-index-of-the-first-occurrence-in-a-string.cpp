// https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

// Input
// haystack =
// "sadbutsad"
// needle =
// "sad"
// Output
// 0

// Input
// haystack =
// "leetcode"
// needle =
// "leeto"
// Output
// -1

#include <bits/stdc++.h>
using namespace std;
int main(){
    string haystack = "sadbutsad";
    string needle = "sadt";
    int it = haystack.find(needle);
    cout<<it<<endl;
}