// https://leetcode.com/problems/next-greater-element-i/

// Input
// nums1 =
// [4,1,2]
// nums2 =
// [1,3,4,2]
// Output
// [-1,3,-1]

// Input
// nums1 =
// [2,4]
// nums2 =
// [1,2,3,4]
// Output
// [3,-1]

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums1 = {4,1,2};
    vector<int> nums2 = {1,3,4,2};

    unordered_map<int,int> mp;
    vector<int> res(nums1.size(), -1);
    stack<int> sk;

    for(auto num: nums2){

        while(!sk.empty() && num>sk.top()){
            mp[sk.top()]=num;
            sk.pop();
        }

        sk.push(num);
    }
    for(int i=0; i<nums1.size(); i++){
        if(mp[nums1[i]]) res[i]=mp[nums1[i]];
    }
    
    for(auto i: res) cout<<i<<endl;
}