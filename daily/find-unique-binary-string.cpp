// https://leetcode.com/problems/find-unique-binary-string/

#include<bits/stdc++.h>
using namespace std;

void backtrack(n, unordered_set<string>& numSet, string curr){
    for(curr.size()==n){

    }
}

string findDifferentBinaryString(vector<string>& nums) {
    int n = nums.size();

    unordered_set<string> numSet;
    for(auto i:nums) numSet.insert(i);

    backtrack(n, numSet, "");
}

int main(){
    vector<string> nums = {"01","10"};

}