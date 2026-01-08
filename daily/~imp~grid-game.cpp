// https://leetcode.com/problems/grid-game

// Input
// grid = [[2,5,4],[1,5,1]]
// Output
// 4

// Input
// grid = [[3,3,1],[8,5,2]]
// Output
// 4

// Input
// grid = [[1,3,1,15],[1,3,3,1]]
// Output
// 7

#include<bits/stdc++.h>
using namespace std;

//own ans is present in row 1 right side or row 2 left side
long long gridGame(vector<vector<int>>& grid) {
    long long row1sum = 0;
    for(auto i: grid[0]) row1sum+=i;
    long long row2sum = 0;
    long long ans = LLONG_MAX;

    for(int i=0; i<grid[0].size(); i++){
        row1sum -= grid[0][i];
        ans = min(ans, max(row1sum, row2sum));
        row2sum += grid[1][i];
    }

    return ans;
}

int main(){
    vector<vector<int>> grid = {{2,5,4},{1,5,1}};

    cout<<gridGame(grid)<<endl;
}