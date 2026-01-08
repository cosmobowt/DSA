#include<bits/stdc++.h>
using namespace std;

int gCount = 0;
int noOfWays(vector<int>& coins, int n, int sum){
    if(sum==0){
        gCount++;
        return 0;
    } 
    if(sum<0) return 0;
    for(int i=0; i<n; i++){
        noOfWays(coins, n, sum-coins[i]);
    }
    return 0;
}

int main(){
    vector<int> coins;
    int sum,n;

    cin>>n;
    for(int i=0; i<n; i++){
        int t;
        cin>>t;
        coins.push_back(t);
    }
    cin>>sum;

    noOfWays(coins,n,sum);
    cout<<gCount<<endl;
}