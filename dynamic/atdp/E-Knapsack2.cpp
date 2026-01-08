#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int n,W;
    cin>>n>>W;

    vector<ll>values,weights;
    for(ll i=0; i<n; ++i)
    {
        int c,k;
        cin>>c>>k;
        weights.push_back(c);
        values.push_back(k);
    }

    vector<vector<ll>> dp(n+1, vector<ll> (W+1,0));

    for(ll i=1; i<=n; i++){
        for(ll j=0; j<=W; j++){
            if(j-weights[i-1]>=0) dp[i][j] = max(dp[i-1][j], dp[i-1][j-weights[i-1]] + values[i-1]);
            else dp[i][j] = dp[i-1][j];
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