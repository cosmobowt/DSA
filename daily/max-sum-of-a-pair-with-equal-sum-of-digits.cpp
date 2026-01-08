// https://leetcode.com/problems/max-sum-of-a-pair-with-equal-sum-of-digits

#include<bits/stdc++.h>
using namespace std;

int sumOfDigits(int n){
    int ans=0;
    while(n!=0){
        ans += n%10;
        n = n/10;
    }
    return ans;
}

int maximumSum(vector<int>& nums) {
    map<int,priority_queue<int>>mp;
    for(int i: nums){
        mp[sumOfDigits(i)].push(i);
    }
    int mx=-1;
    for(auto pair: mp){
        if(pair.second.size()>1){
            int firstVal = pair.second.top();
            pair.second.pop();
            int secondVal = pair.second.top();
            pair.second.pop();
            mx=max(mx,firstVal+secondVal);
        }
    }
    return mx;
}

int main(){
    vector<int> nums = {18,43,36,13,7};

    cout<<maximumSum(nums)<<endl;
}