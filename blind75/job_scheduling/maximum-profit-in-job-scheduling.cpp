// https://leetcode.com/problems/maximum-profit-in-job-scheduling/

#include<bits/stdc++.h>
using namespace std;

int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
    int n = startTime.size();
    vector<vector<int>> jobs;
    for (int i = 0; i < n; ++i) {
        jobs.push_back({endTime[i], startTime[i], profit[i]});
    }
    // Sort jobs by end time
    sort(jobs.begin(), jobs.end());

    // Prepare a vector of end times for binary search
    vector<int> ends(n);
    for (int i = 0; i < n; ++i)
        ends[i] = jobs[i][0];

    vector<int> dp(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        int s = jobs[i][1], p = jobs[i][2];
        // Find the last job that ends <= current job's start time
        int idx = upper_bound(ends.begin(), ends.begin() + i, s) - ends.begin();
        dp[i + 1] = max(dp[i], dp[idx] + p);
    }
    return dp[n];
}

int main()