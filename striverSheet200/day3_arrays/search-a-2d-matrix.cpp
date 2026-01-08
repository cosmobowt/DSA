// https://leetcode.com/problems/search-a-2d-matrix/

// # Input
// # matrix =
// # [[1,3,5,7],[10,11,16,20],[23,30,34,60]]
// # target =
// # 3
// # Output
// # true

// # Input
// # matrix =
// # [[1,3,5,7],[10,11,16,20],[23,30,34,60]]
// # target =
// # 13
// # Output
// # false

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>> matrix = {{0}};
    int target = 0;

    int at=matrix.size()+1;
    for(int i=0;i<matrix.size();i++){
        if (matrix[i].front()<=target && target<=matrix[i].back()){
            at=i;
            break;
        } 
    }
    if(at==matrix.size()+1) return false;
    bool b = binary_search(matrix[at].begin(), matrix[at].end(), target);
    cout<<b<<endl;
}
