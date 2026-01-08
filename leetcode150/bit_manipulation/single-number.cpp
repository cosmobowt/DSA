// https://leetcode.com/problems/single-number

// Input
// nums = [2,2,1]
// Output
// 1

// Input
// nums = [4,1,2,1,2]
// Output
// 4

// Input
// nums = [1]
// Output
// 1

//XOR give 0 when number arrives even times, so the number which we get after XOR is which appears single time

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {2, 2, 1};
    int sum = 0;
    for (auto x : nums) {
        sum = sum ^ x;  // XOR each element to `sum`
    }
    cout << sum << endl;  // Print the result
    return 0;
}
