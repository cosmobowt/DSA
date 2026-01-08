// https://leetcode.com/problems/combination-sum-iii

// Input
// k = 3
// n = 7
// Output
// [[1,2,4]]

// Input
// k = 3
// n = 9
// Output
// [[1,2,6],[1,3,5],[2,3,4]]

// Input
// k = 4
// n = 1
// Output
// []

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, int k, int sum, vector<int>& ans, vector<vector<int>>& ans_vector){
    if(sum==0 && k==0){
        ans_vector.push_back(ans);
        return;
    }
    if(sum<0 || k<0){
        return;
    }
    for(int i=start; i<=9; i++){
        ans.push_back(i);
        backtrack(i+1, k-1, sum-i, ans, ans_vector);
        ans.pop_back();
    }
}


vector<vector<int>> combinationSum3(int k, int n) {
    vector<vector<int>> ans_vector;
    vector<int> ans;
    backtrack(1, k , n, ans, ans_vector); 
    return ans_vector;
}

int main(){
    int k = 3, n = 7;
    vector<vector<int>> ansvector = combinationSum3(k,n);
    for(auto i: ansvector){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}