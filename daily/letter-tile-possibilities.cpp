// https://leetcode.com/problems/letter-tile-possibilities/

// Input
// tiles = "AAB"
// Output
// 8

// Input
// tiles = "AAABBC"
// Output
// 188

// Input
// tiles = "V"
// Output
1

#include<bits/stdc++.h>
using namespace std;

void backtrack(string tiles, set<string>& st, string curr, vector<bool>& used){
    st.insert(curr);
    for(int i=0; i<tiles.size(); i++){
        if(used[i]==false){
            used[i]=true;
            backtrack(tiles, st, curr+tiles[i], used);  
            used[i]=false;
        }

    }
}

int numTilePossibilities(string tiles) {
    set<string> st;
    vector<bool> used(tiles.size(),false);
    backtrack(tiles, st, "", used);
    return st.size()-1;
}

int main(){
    string tiles = "AAB";
    
    cout<<numTilePossibilities(tiles)<<endl;
}