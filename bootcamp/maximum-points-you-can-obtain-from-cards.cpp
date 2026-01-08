// https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/

// Input
// cardPoints = [1,2,3,4,5,6,1]
// k = 3
// Output
// 12

// Input
// cardPoints = [2,2,2]
// k = 2
// Output
// 4

// Input
// cardPoints = [9,7,7,9,7,7,9]
// k = 7
// Output
// 55

#include<bits/stdc++.h>
using namespace std;

int maxScore(vector<int>& cardPoints, int k) {
    int n = cardPoints.size();
    vector<int> left(n,0);
    left[0] = cardPoints[0];
    vector<int> right(n,0);
    right[n-1] = cardPoints[n-1];

    int mx = INT_MIN;

    for(int i=1; i<n; i++){
        left[i] = left[i-1]+cardPoints[i];
    }
    for(int i=n-2; i>=0; i--){
        right[i] = right[i+1]+cardPoints[i];
    }

    mx = max(left[k-1], right[n-k]);

    for(int i=0; i<k-1; i++){
        mx = max(mx, left[i] + right[n-k+i+1]);
    }
    return mx;
}

int main(){
    vector<int> cardPoints = {1,2,3,4,5,6,1};
    int k = 3;

    cout<<maxScore(cardPoints,k)<<endl;
}