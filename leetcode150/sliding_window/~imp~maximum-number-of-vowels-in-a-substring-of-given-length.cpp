// https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/description

// Input
// s = "abciiidef"
// k = 3
// Output
// 3

// Input
// s = "aeiou"
// k = 2
// Output
// 2

// Input
// s = "leetcode"
// k = 3
// Output
// 2

#include<bits/stdc++.h>
using namespace std;

bool isVowel(char c){
    if( c=='a'|| c=='e'||c=='i'||c=='o'||c=='u') return true;
    else return false;
}

int maxVowels(string s, int k) {
    int globalMax=0;
    int count=0;

    for(int i=0; i<k; i++){
        if(isVowel(s[i])){
            count++;
        }
    }
    globalMax=count;
    for(int i=k; i<s.size(); i++){
        if(isVowel(s[i])){
            count++;
        }
        if(isVowel(s[i-k])){
            count--;
        }
        globalMax = max(count, globalMax);
    }
    return globalMax;
}

int main(){
    string s = "tryhard";
    int k = 4;

    cout<<maxVowels(s, k)<<endl;
}