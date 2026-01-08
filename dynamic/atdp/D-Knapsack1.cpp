#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,W;
    cin>>n>>W;

    vector<long long>values,weights;

    for(long long i=0; i<n; ++i)
    {
        int c,k;
        cin>>c>>k;
        weights.push_back(c);
        values.push_back(k);
    }

    vector<vector<long long>>dp(n+1, vector<long long>(W+1, 0));

    for(long long i=1; i<n+1; i++)
    {
        for(long long j=0; j<W+1; j++)
        {
            if(weights[i-1]<=j) dp[i][j] = max(dp[i-1][j], dp[i-1][j-weights[i-1]] + values[i-1]);
            else dp[i][j]=dp[i-1][j];
        }
    }

    for(auto i:dp){
        for(auto j:i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    cout<<dp[n][W]<<endl;
}