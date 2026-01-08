// https://leetcode.com/problems/first-completely-painted-row-or-column/

// Input
// arr = [1,3,4,2]
// mat = [[1,4],[2,3]]
// Output
// 2

// Input
// arr = [2,8,7,4,1,3,5,6,9]
// mat = [[3,2,5],[1,4,6],[8,7,9]]
// Output
// 3

#include<bits/stdc++.h>
using namespace std;

int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
    int rowSize = mat.size();
    int colSize = mat[0].size();

    unordered_map<int, pair<int,int>> numToIdx;
    for(int i=0; i<rowSize; i++){
        for(int j=0; j<colSize; j++){
            int num = mat[i][j];
            numToIdx[num] = {i,j};
        }
    }


    vector<int> rowCount(rowSize);
    vector<int> colCount(colSize);
    for(int i=0; i<arr.size(); i++){
        int row_num = numToIdx[arr[i]].first;
        int col_num = numToIdx[arr[i]].second;

        rowCount[row_num]++;
        colCount[col_num]++;

        if(rowCount[row_num]==colSize || colCount[col_num]==rowSize){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {1,3,4,2};
    vector<vector<int>> mat = {{1,4},{2,3}};

    cout<<firstCompleteIndex(arr, mat)<<endl;
}