// https://leetcode.com/problems/koko-eating-bananas

// Input
// piles = [3,6,7,11]
// h = 8
// Output
// 4

// Input
// piles = [30,11,23,4,20]
// h = 5
// Output
// 30

// Input
// piles = [30,11,23,4,20]
// h = 6
// Output
// 23

#include<bits/stdc++.h>
using namespace std;

int minEatingSpeed(vector<int>& piles, int h) {
    int left = 1;
    int right = *max_element(piles.begin(), piles.end());
    int ans = right;

    while(left<=right){
        int mid = left + (right-left)/2;
        long long total_hours=0;

        for (int pile : piles) {
            if(pile%mid == 0) total_hours += (pile/mid);
            else total_hours += (pile/mid) + 1;
        }

        if(total_hours <= h){
            ans = mid;
            right = mid-1;
        }
        else{
            left = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> piles = {3,6,7,11};
    int h=8;

    cout<<minEatingSpeed(piles, h)<<endl;
}