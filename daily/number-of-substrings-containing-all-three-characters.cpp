// https://leetcode.com/problems/number-of-substrings-containing-all-three-characters

#include<bits/stdc++.h>
using namespace std;

bool abcPresent(vector<int>& freq){
    if(freq[0]>0 && freq[1]>0 && freq[2]>0) return true;
    else return false;
}

int numberOfSubstrings(string s) {
   int n = s.size();
   vector<int> freq(3,0);
   int l=0;
   int r=0;
   int total=0;
   
   while(r<n){
    int curr = s[r]-'a';
    freq[curr]++;

    while(abcPresent(freq)){
        total += n-r;
        freq[s[l]-'a']--;
        l++;
    }

    r++;
   }

   return total;
}

int main(){
    string s = "abcabc";

    cout<< numberOfSubstrings(s)<< endl;
}