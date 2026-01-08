// https://leetcode.com/problems/count-good-triplets

// Input
// arr = [3,0,1,1,9,7]
// a = 7

// Input
// arr = [1,1,2,2,3]
// a = 0


#include<bits/stdc++.h>
using namespace std;

int countGoodTriplets(vector<int>& arr, int a, int b, int c) {
    int n = arr.size();
    if(n<3) return 0;
    int count = 0;
    for(int i=0; i<n-2; i++){
        for(int j=i+1; j<n-1; j++){
            if (abs(arr[i] - arr[j]) > a) continue;
            for (int k = j + 1; k < n; k++) {
                if (abs(arr[j] - arr[k]) <= b && abs(arr[i] - arr[k]) <= c) {
                    count++;
                }
            }
        }
    }
    return count;
}

int main(){
    vector<int> arr = {3,0,1,1,9,7};
    int a = 7;
    int b = 2;
    int c = 3;

    cout<< countGoodTriplets(arr,a,b,c)<<endl;
}