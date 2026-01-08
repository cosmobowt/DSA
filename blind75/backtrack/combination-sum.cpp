// https://leetcode.com/problems/combination-sum/

// Input
// candidates = [2,3,6,7]
// target = 7
// Output
// [[2,2,3],[7]]

// Input
// candidates = [2,3,5]
// target = 8
// Output
// [[2,2,2,2],[2,3,3],[3,5]]

// Input
// candidates = [2]
// target = 1
// Output
// []

#include<bits/stdc++.h>
using namespace std;

void backtrack(int start, vector<int>& candidates, int target, vector<int>& temp, vector<vector<int>>& res){
    if(target==0){
        res.push_back(temp);
        return;
    } 
    if(target<0) return;
    for(int i=start; i<candidates.size(); i++){
        temp.push_back(candidates[i]);
        backtrack(i, candidates, target-candidates[i], temp, res);
        temp.pop_back();
    }
}


vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> res = {};
    vector<int> temp = {};
    backtrack(0, candidates, target, temp, res);
    return res;
}

int main(){
    vector<int> candidates = {2,3,6,7};
    int target = 7;

    vector<vector<int>> res = combinationSum(candidates,target);

    for(auto v:res){
        for(auto i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}