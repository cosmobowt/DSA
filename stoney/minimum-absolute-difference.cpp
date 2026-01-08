// https://leetcode.com/problems/minimum-absolute-difference/solutions

// Input
// arr = [4,2,1,3]
// Output
// [[1,2],[2,3],[3,4]]

// Input
// arr = [1,3,6,10,15]
// Output
// [[1,3]]

// Input
// arr = [3,8,-10,23,19,-4,-14,27]
// Output
// [[-14,-10],[19,23],[23,27]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
    int n = arr.size();
    sort(arr.begin(), arr.end());
    int minGap = INT_MAX;
    
    for(int i=1; i<n; i++){
        minGap = min(minGap,arr[i]-arr[i-1]);
    }

    vector<vector<int>>ans;
    for(int i=1; i<n; i++){
        if(arr[i]-arr[i-1] == minGap){
            ans.push_back({arr[i-1],arr[i]});
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {4,2,1,3};

    vector<vector<int>> ans=minimumAbsDifference(arr);
    for(auto pair: ans){
        for(auto i: pair){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}