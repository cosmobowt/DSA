// https://leetcode.com/problems/alternating-groups-ii/

// Input
// colors = [0,1,0,1,0]
// k = 3
// Output
// 3

// Input
// colors = [0,1,0,0,1,0,1]
// k = 6
// Output
// 2

// Input
// colors = [1,1,0,1]
// k = 4
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int numberOfAlternatingGroups(vector<int>& colors, int k) {
    for(int i=0; i<k-1; i++){
        colors.push_back(colors[i]);
    }
    int n = colors.size();
    int result = 0;
    int left = 0; 
    int right = 1;
    while(right<n){
        if(colors[right]==colors[right-1]){
            left = right;
            right++;
            continue;
        }
        right++;
        if(right-left < k) continue;
        result++;
        left++;
    }
    return result;
}

int main(){
    vector<int> colors = {0,1,0,1,0};
    int k = 3;

    cout<<numberOfAlternatingGroups(colors, k)<<endl;
}