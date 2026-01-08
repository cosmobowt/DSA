// https://leetcode.com/problems/minimum-recolors-to-get-k-consecutive-black-blocks/

// Input
// blocks = "WBBWWBBWBW"
// k = 7
// Output
// 3

// Input
// blocks = "WBWBBBW"
// k = 2
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int minimumRecolors(string blocks, int k) {
    int n = blocks.size();
    int currW = 0;
    for(int i=0; i<k; i++){
        if(blocks[i]=='W') currW++;
    }
    int minW=currW;
    int i=0;
    int j=k-1;
    while(j<n-1){
        if(blocks[i]=='W') currW--;
        i++;
        if(blocks[j+1]=='W')currW++;
        j++;
        minW=min(currW,minW);
    }
    return minW;
}

int main(){
    string blocks = "WBWBBBW";
    int k = 2;

    cout<<minimumRecolors(blocks, k)<<endl;
}