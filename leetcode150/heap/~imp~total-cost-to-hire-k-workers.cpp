// https://leetcode.com/problems/total-cost-to-hire-k-workers

// Input
// costs = [17,12,10,2,7,2,11,20,8]
// k = 3
// candidates = 4
// Output
// 11

// Input
// costs = [1,2,4,1]
// k = 3
// candidates = 3
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

long long totalCost(vector<int>& costs, int k, int candidates) {
    int l = 0;
    int r = costs.size()-1;
    int candidate_count=0; //no. of candidates taken

    long long ans = 0;
    priority_queue<int, vector<int>, greater<int>> pq1;
    priority_queue<int, vector<int>, greater<int>> pq2;
    while(candidate_count<k){
        while(pq1.size() < candidates && l<=r){ //candidates from front
            pq1.push(costs[l++]);
        }
        while(pq2.size() < candidates && l<=r){ //candidates from end
            pq2.push(costs[r--]);
        }

        int top1 = pq1.size()>0?pq1.top():INT_MAX; 
        int top2 = pq2.size()>0?pq2.top():INT_MAX;

        if(top1<=top2){
            ans += top1;
            pq1.pop();
        }
        else{
            ans += top2;
            pq2.pop();
        }

        candidate_count++;
    }
    return ans;
}

int main(){
    vector<int> costs = {17,12,10,2,7,2,11,20,8};
    int k=3;
    int candidates=4;

    cout<<totalCost(costs,k,candidates)<<endl;
}
