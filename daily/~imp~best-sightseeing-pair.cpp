// https://leetcode.com/problems/best-sightseeing-pair/

#include <bits/stdc++.h>
using namespace std;

int maxScoreSightseeingPair(vector<int>& values) {
    int globalMax = 0;
    int localMax = values[0];  // This will store the best `values[i] - i` seen so far.

    for (int j = 1; j < values.size(); j++) {
        // Calculate the score for the current pair (i, j)
        globalMax = max(globalMax, localMax + values[j] - j);
        
        // Update localMax, which is the best value of `values[i] + i` up to the current point.
        localMax = max(localMax, values[j] + j);
    }

    return globalMax;
}

int main() {
    vector<int> values = {8, 1, 5, 2, 6};
    cout << "Max score of sightseeing pair: " << maxScoreSightseeingPair(values) << endl;
    return 0;
}