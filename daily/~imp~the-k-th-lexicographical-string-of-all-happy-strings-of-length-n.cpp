// https://leetcode.com/problems/the-k-th-lexicographical-string-of-all-happy-strings-of-length-n

// Input
// n = 1
// k = 3
// Output
// "c"

// Input
// n = 1
// k = 4
// Output
// ""

// Input
// n = 3
// k = 9
// Output
// "cab"

#include<bits/stdc++.h>
using namespace std;

void backtrack(int n, vector<string>& happyStrings, string currString){
    if(currString.size()==n){
        happyStrings.push_back(currString);
        return;
    }
    for(char i='a'; i<='c'; i++){
        if(!currString.empty() && currString.back()==i){
            continue;
        }
        backtrack(n, happyStrings, currString+i);
    }
}

string getHappyString(int n, int k) {
    vector<string> happyStrings;   
    backtrack(n, happyStrings, "");
    if(k > happyStrings.size()) {
        return "";
    }
    return happyStrings[k-1];
}

int main(){
    int n = 1;
    int k = 4;

    cout<<getHappyString(n,k)<<endl;
}