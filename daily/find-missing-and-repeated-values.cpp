// https://leetcode.com/problems/find-missing-and-repeated-values/

// Input
// grid = [[1,3],[2,2]]
// Output
// [2,4]

// Input
// grid = [[9,1,7],[8,9,2],[3,4,6]]
// Output
// [9,5]

#include<bits/stdc++.h>
using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    map<int,int> mp;
    int values = grid.size()*grid[0].size();
    for(int i=1; i<=values; i++){
        mp[i]=0;
    }
    for(int i=0; i<grid.size(); i++){
        for(int j=0; j<grid[0].size(); j++){
            mp[grid[i][j]]++;
        }
    }
    int dupli;
    int miss;
    for(auto pair: mp){
        if(pair.second==2) dupli=pair.first;
        if(pair.second==0) miss=pair.first;
    }

    return{dupli,miss};
}

int main(){
    vector<vector<int>> grid = {{1,3},{2,2}};
    vector<int> ans = findMissingAndRepeatedValues(grid);
    for(int i: ans) cout<<i<<endl;
}