// https://leetcode.com/problems/shifting-letters-ii

// Input
// s = "abc"
// shifts = [[0,1,0],[1,2,1],[0,2,1]]
// Output
// "ace"

// Input
// s = "dztz"
// shifts = [[0,0,0],[1,1,1]]
// Output
// "catz"

#include<bits/stdc++.h>
using namespace std;

string shiftingLetters(string s, vector<vector<int>>& shifts) {
    int shiftSize = s.size();

    vector<int> diffArray(shiftSize, 0);

    for(auto shift: shifts){
        int left = shift[0];
        int right = shift[1];
        int direction = shift[2];

        if(direction==1){
            diffArray[left]++;
            if(right+1 < shiftSize) diffArray[right+1]--; 
        }
        else{
            diffArray[left]--;
            if(right+1 < shiftSize) diffArray[right+1]++; 
        }
    }

    int currentShift = 0;
    for(int i=0; i<shiftSize; i++){
        currentShift = (currentShift + diffArray[i]) % 26;

        s[i] = (s[i] - 'a' + currentShift + 26) % 26 + 'a';
    }

    return s;
}

int main(){
    string s = "abc";
    vector<vector<int>> shifts = {{0,1,0},{1,2,1},{0,2,1}};

    cout<<shiftingLetters(s, shifts)<<endl;
}