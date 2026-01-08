#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n,w,t;
    vector<int> weights, values;

    cin>>n>>w;
    for(int i=0; i<n; i++){
        cin>>t;
        values.push_back(t);
    }
    for(int i=0; i<n; i++){
        cin>>t;
        weights.push_back(t);
    }


    vector<vector<int>> dp(n+1, vector<int>(w+1, 0));

    for(int i=1; i<n+1; i++){
        for(int j=0; j<w+1; j++){
            if(weights[i-1]<=j){
                dp[i][j]=max(dp[i-1][j], dp[i-1][j-weights[i-1]] + values[i-1]);
            }else {
                dp[i][j]=dp[i-1][j];
            }
        }
    }

    for(auto i: dp){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    std::cout<<dp[n][w]<<endl;   
    return 0;
}