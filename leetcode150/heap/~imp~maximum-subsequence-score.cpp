// https://leetcode.com/problems/maximum-subsequence-score

// Input
// nums1 = [1,3,3,2]
// nums2 = [2,1,3,4]
// k = 3
// Output
// 12

// Input
// nums1 = [4,2,3,1,1]
// nums2 = [7,5,10,9,6]
// k = 1
// Output
// 30

#include<bits/stdc++.h>
using namespace std;

long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
    vector<pair<int,int>> v;
    for(int i=0; i<nums1.size(); i++){
        v.push_back({nums2[i], nums1[i]});
    }
    sort(v.rbegin(), v.rend()); //decreasing order

    long long ans = 0;
    long long sum = 0;
    priority_queue<int, vector<int>, greater<int>> pq; //MIN heap

    for(int i=0; i<k-1; i++){
        sum += v[i].second;
        pq.push(v[i].second);
    }
    for(int i=k-1; i<nums1.size(); i++){
        sum += v[i].second;
        pq.push(v[i].second);
        
        ans = max(ans, sum * v[i].first);

        sum -= pq.top();
        pq.pop();
    }
    return ans;
}

int main(){
    vector<int> nums1 = {1,3,3,2};
    vector<int> nums2 = {2,1,3,4};
    int k = 3;

    cout<<maxScore(nums1, nums2, k)<<endl;
 }