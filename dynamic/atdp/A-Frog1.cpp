#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> stones(n);
    for(int i=0; i<n; i++){
        cin>>stones[i];
    }

    vector<int>dp(n, INT_MAX);
    dp[0]= 0;
    for(int i=1; i<n; i++){
        if(i>1){
            dp[i] = min(dp[i-1]+abs(stones[i]-stones[i-1]), dp[i-2]+abs(stones[i]-stones[i-2]));
        }
        else{
            dp[i] = dp[i-1] + abs(stones[i]-stones[i-1]);
        }
    }
    cout<<dp[n-1]<<endl;

}