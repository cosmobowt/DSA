// https://leetcode.com/problems/minimum-number-of-operations-to-move-all-balls-to-each-box

// Input
// boxes = "110"
// Output
// [1,1,3]

// Input
// boxes = "001011"
// Output
// [11,8,5,4,3,4]

#include<bits/stdc++.h>
using namespace std;

vector<int> minOperations(string boxes) {
    int n = boxes.size();

    vector<int> ans(n, 0);

    int moveToLeft = 0;
    int moveToRight = 0;
    int ballToLeft = 0;
    int ballToRight = 0;

    for(int i=0; i<n; i++){

        ans[i] += moveToLeft;
        ballToLeft += boxes[i] - '0';
        moveToLeft += ballToLeft;

        int j = n-1-i;
        ans[j] += moveToRight;
        ballToRight += boxes[j] - '0';
        moveToRight += ballToRight;
    }

    return ans;
}

int main(){
    string boxes = "110";

    vector<int> ans = minOperations(boxes);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}