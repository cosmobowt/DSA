// https://leetcode.com/problems/successful-pairs-of-spells-and-potions/

Input
spells = [5,1,3]
potions = [1,2,3,4,5]
success = 7
Output
[4,0,3]

Input
spells = [3,1,2]
potions = [8,5,8]
success = 16
Output
[2,0,2]

#include<bits/stdc++.h>
using namespace std;

int binarySearch(int spell, vector<int>& potions, long long success){
    int left = 0;
    int right = potions.size()-1;


    int idx=potions.size();
    while(left<=right){
        int mid = (left+right) / 2;

        if((long long)spell*(long long)potions[mid] >= success){
            idx=min(idx,mid);
            right = mid-1;
        }
        else{
            left = mid+1;
        }
    }
    return potions.size()-idx;
}

vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
    sort(potions.begin(), potions.end());

    vector<int> ans;
    for(int spell: spells){
        ans.push_back(binarySearch(spell, potions, success));
    }

    return ans;
}

int main(){
    vector<int> spells = {5,1,3};
    vector<int> potions = {1,2,3,4,5};
    long long success = 7;

    vector<int> ans = successfulPairs(spells, potions, success);

    for(int i: ans) cout<<i<<" ";
    cout<<endl;
}