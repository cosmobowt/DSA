#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    vector<int>stones;
    for(int i= 0; i<n; i++)
    {
        int c;
        cin>>c;
        stones.push_back(c);
    }

    int infinity= numeric_limits<int>::max();
    vector<int>dp(n, infinity);

    dp[0]= 0;
    for(int i= 0; i<n; i++)
    {
        for(int j= 1; j<=k; j++)
        {
            if(i<n-j) dp[i+j]= min(dp[i+j], abs(stones[i+j]-stones[i]) + dp[i]);
        }
    }
    cout<<dp[n-1]<<endl;

}