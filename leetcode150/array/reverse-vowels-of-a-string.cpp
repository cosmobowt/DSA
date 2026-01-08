// https://leetcode.com/problems/reverse-vowels-of-a-string

Input
s = "IceCreAm"
Output
"AceCreIm"

Input
s = "leetcode"
Output
"leotcede"

#include<bits/stdc++.h>
using namespace std;

bool isVowel(char c){
    if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u') return true;
    else return false;
}

string reverseVowels(string s) {
    int left=0;
    int right=s.size()-1;

    while(left<right){

        while(left<right && !isVowel(tolower(s[left]))){
            left++;
        }
        while(left<right && !isVowel(tolower(s[right]))){
            right--;
        }
        swap(s[left], s[right]);
        left++;
        right--;
    }
    return s;
}

int main(){
    string s = "IceCreAm";

    cout<<reverseVowels(s)<<endl;
}