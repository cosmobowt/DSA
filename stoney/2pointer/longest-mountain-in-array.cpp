// https://leetcode.com/problems/longest-mountain-in-array/

// Input
// arr = [2,1,4,7,3,2,5]
// Output
// 5

// Input
// arr = [2,2,2]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int longestMountain(vector<int>& arr) {
    int n = arr.size();

    int ans = 0;
    int i = 1;

    while(i<n){
        int lower = 0;
        int upper = 0;

        while(i<n && arr[i-1]==arr[i]){
            i++;
        }

        while(i<n && arr[i-1]<arr[i]){
            upper++;
            i++;
        }

        while(i<n && arr[i-1]>arr[i]){
            lower++;
            i++;
        }

        if(upper && lower){
            ans = max(ans, upper+lower+1);
        }

    }
    return ans;
}

int main(){
    vector<int> arr = {2,1,4,7,3,2,5};

    cout<<longestMountain(arr)<<endl;
}