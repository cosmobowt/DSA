// https://leetcode.com/problems/spiral-matrix

// Input
// matrix = [[1,2,3],[4,5,6],[7,8,9]]
// Output
// [1,2,3,6,9,8,7,4,5]

// Input
// matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
// Output
// [1,2,3,4,8,12,11,10,9,5,6,7]

#include<bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& matrix) {
    int m = matrix.size()-1;
    int n = matrix[0].size()-1;
    int top = 0;
    int bottom = m;
    int left = 0;
    int right = n;

    vector<int> ans;

    while(left<=right && top<=bottom){
        //top row
        for(int i=left; i<=right; i++){
            ans.push_back(matrix[top][i]);
        }
        top++;

        //right column
        for(int i=top; i<=bottom; i++){
            ans.push_back(matrix[i][right]);
        }
        right--;

        if(top<=bottom){
            //bottom row
            for(int i=right; i>=left; i--){
                ans.push_back(matrix[bottom][i]);
            }
            bottom--;
        }

        if(left<=right){
            //left column
            for(int i=bottom; i>=top; i--){
                ans.push_back(matrix[i][left]);
            }
            left++;
        }
    }
    return ans;
}

int main(){
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};

    vector<int> ans = spiralOrder(matrix);
    for(auto i: ans) cout<<i<<endl;
}