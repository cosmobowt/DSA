// https://leetcode.com/problems/spiral-matrix/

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
    int m=matrix.size();
    int n=matrix[0].size();

    int up = 0;
    int down = m-1;
    int left = 0;
    int right = n-1;

    vector<int> ans;
    while(up<=down && left<=right){

        //top row
        for(int i=left; i<=right; i++){ 
            ans.push_back(matrix[up][i]);
        }
        up++;

        //right most column
        for(int i=up; i<=down; i++){
            ans.push_back(matrix[i][right]);
        }
        right--;

        //bottom row
        if(up<=down){ // no same row
            for(int i=right; i>=left; i--){
                ans.push_back(matrix[down][i]);
            }
            down--;
        }

        //left most column
        if(left<=right){ //no same column
            for(int i=down; i>=up; i--){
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
    for(int i:ans) cout<<i<<endl;
}