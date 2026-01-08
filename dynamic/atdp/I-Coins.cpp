#include<bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<double> p(N);
    for (int i = 0; i < N; ++i) cin >> p[i];

    // dp[i][k]: probability after i coins, k heads
    vector<vector<double>> dp(N+1, vector<double>(N+1, 0.0));
    dp[0][0] = 1.0;

    for(int i=1; i<=N; ++i) {
        for (int k=0; k<=i; ++k) {
            // If current coin is heads
            if (k>0) dp[i][k] += dp[i-1][k-1] * p[i-1];
            // If current coin is tails
            dp[i][k] += dp[i-1][k] * (1.0 - p[i-1]);
        }
    }

    for(auto i:dp){
        for(auto j:i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    double ans = 0.0;
    for (int k = N/2 + 1; k<=N; ++k) {
        ans += dp[N][k];
    }

    cout << fixed << setprecision(10) << ans << endl;
}