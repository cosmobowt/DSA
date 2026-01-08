// https://leetcode.com/problems/string-compression

// Input
// chars = ["a","a","b","b","c","c","c"]
// Output
// ["a","2","b","2","c","3"]

// Input
// chars = ["a"]
// Output
// ["a"]

// Input
// chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"]
// Output
// ["a","b","1","2"]

#include<bits/stdc++.h>
using namespace std;

int compress(vector<char>& chars) {
    int ans = 0;

    for(int i=0; i<chars.size();){
        char letter = chars[i];
        int count = 0;

        while(i<chars.size() && chars[i]==letter){
            count++;
            i++;
        }

        chars[ans++] = letter;

        if(count>1){
            for(auto c: to_string(count)){
                chars[ans++]=c;
            }
        }
    }
    return ans;
}

int main(){
    vector<char> chars = {'a','a','b','b','c','c','c'};

    cout<<compress(chars)<<endl;

    for(auto c: chars) cout<<c<<" ";
    cout<<endl;
}