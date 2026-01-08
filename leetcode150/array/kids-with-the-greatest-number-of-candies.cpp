// https://leetcode.com/problems/kids-with-the-greatest-number-of-candies

// Input
// candies = [2,3,5,1,3]
// extraCandies = 3
// Output
// [true,true,true,false,true]

// Input
// candies = [4,2,1,1,2]
// extraCandies = 1
// Output
// [true,false,false,false,false]

// Input
// candies = [12,1,12]
// extraCandies = 10
// Output
// [true,false,true]

#include<bits/stdc++.h>
using namespace std;

vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
    int max_candies = *max_element(candies.begin(), candies.end());

    vector<bool> v;
    for(auto i: candies){
        if(i+extraCandies < max_candies) v.push_back(false);
        else v.push_back(true);
    }

    return v;
}

int main(){
    vector<int> candies = {2,3,5,1,3};
    int extraCandies = 3;

    vector<bool> v = kidsWithCandies(candies,extraCandies);

    for(auto i: v){
        cout<<i<<" ";
    }
    cout<<endl;
}