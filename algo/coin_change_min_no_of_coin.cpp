#include<bits/stdc++.h>
using namespace std;

int minNoCoinRec(vector<int>& coins, int n, int sum){
    if(sum<0) return n;
    if(sum==0) return 0;
    int best=n;
    for(auto c: coins){
        best = min(best,minNoCoinRec(coins, n, sum-c)+1);
        
    }
    return best;
}
int minNoCoinDp(vector<int>& coins, int n, int sum){
    vector<int> v(sum);
    v[0]=0;
    for(int i=1; i<sum; i++){
        v[i]=n;
        for(auto c: coins){
            if(i>=c && v[i]>v[i-c]+1){
                v[i]=v[i-c]+1;
            }
        }
    }
    for(auto i: v){
        cout<<i<<endl;
    }
    return 1;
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

    // cout<<minNoCoinRec(coins,n,sum)<<endl;
    minNoCoinDp(coins,n,sum);
}