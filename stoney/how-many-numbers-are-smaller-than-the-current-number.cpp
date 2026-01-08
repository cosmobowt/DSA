// https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number

#include<bits/stdc++.h>
using namespace std;

vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
    int n = nums.size();
    vector<int> temp = nums;
    sort(nums.begin(), nums.end());
    
    map<int,int> mp;
    for(int i=0; i<n; i++){
        if(mp.find(nums[i])==mp.end()){
            mp[nums[i]] = i;
        }
    }

    vector<int> ans;
    for(auto i: temp){
        ans.push_back(mp[i]);
    }

    return ans;
}

int main(){
    vector<int> nums = {8,1,2,2,3};

    vector<int> ans = smallerNumbersThanCurrent(nums);

    for(auto i: ans) cout<<i<<endl;
}