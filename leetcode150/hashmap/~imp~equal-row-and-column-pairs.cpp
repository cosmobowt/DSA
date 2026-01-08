// https://leetcode.com/problems/equal-row-and-column-pairs/

// Input
// grid = [[3,2,1],[1,7,6],[2,7,7]]
// Output
// 1

// Input
// grid = [[3,1,2,2],[1,4,4,5],[2,4,2,2],[2,4,2,2]]
// Output
// 3

#include<bits/stdc++.h>
using namespace std;

int equalPairs(vector<vector<int>>& grid) {
    int m = grid.size();
    int n = grid[0].size();

    map<vector<int>,int> mp;

    //checking same rows
    for(int i=0; i<m; i++){
        vector<int> temp;
        for(int j=0; j<n; j++){
            temp.push_back(grid[i][j]);
        }
        mp[temp]++;
    }
    int ans=0;

    // checking same columns
    for(int i=0; i<n; i++){
        vector<int> temp;
        for(int j=0; j<m; j++){
            temp.push_back(grid[j][i]);
        }
        ans+=mp[temp]; // adding value to ans if same value column found
    }
    return ans;
}

int main(){
    vector<vector<int>> grid = {{3,2,1},{1,7,6},{2,7,7}};

    cout<<equalPairs(grid)<<endl;
}