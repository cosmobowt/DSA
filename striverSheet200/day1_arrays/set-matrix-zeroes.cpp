// https://leetcode.com/problems/set-matrix-zeroes/

// # Input
// # matrix = [[1,1,1],[1,0,1],[1,1,1]]
// # Output
// # [[1,0,1],[0,0,0],[1,0,1]]

// # Input
// # matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]
// # Output
// # [[0,0,0,0],[0,4,5,0],[0,3,1,0]]


#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> matrix = {{0,1,2,0},{3,4,5,2},{1,3,1,5}};
    vector<vector<int>> temp(matrix.size(), vector<int>(matrix[0].size(), 1));;
    set<int> sRow;
    set<int> sCol;
    for(int i = 0; i<matrix.size(); i++)
        for(int j = 0; j<matrix[0].size(); j++)
            if (matrix[i][j]==0){
                sRow.insert(i);
                sCol.insert(j);
            }
    for(int i = 0; i<temp.size(); i++)
        for(int j = 0; j<temp[0].size(); j++){
            if (sRow.find(i) != sRow.end() || sCol.find(j) != sCol.end())
                temp[i][j] = 0;
            else
                temp[i][j] = matrix[i][j];
        }
    matrix = temp;
    for(int i = 0; i<matrix.size(); i++){
        for(int j = 0; j<matrix[0].size(); j++){
            cout<<temp[i][j]<<" ";
        }
        cout<<endl;
    }
}