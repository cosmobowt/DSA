// https://leetcode.com/problems/maximum-number-of-coins-you-can-get/

#include<bits/stdc++.h>
using namespace std;

int maxCoins(vector<int>& piles) {
    int n = piles.size();
    sort(piles.begin(), piles.end(), greater<int>());
    int l = 0;
    int r = n-1;
    int count = 0;
    while(l<r){
        l++;
        count+=piles[l];
        l++;
        r--;
    }
    return count;
}

int main(){
    vector<int> piles = {2,4,1,2,7,8};

    cout<<maxCoins(piles)<<endl;
}