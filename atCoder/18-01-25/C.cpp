#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin>>n;
    vector<pair<long long,long long>> v;
    for(long long i=0; i<n; i++){
        long long temp1,temp2;
        cin>>temp1;
        if(temp1==2) temp2=0;
        else cin>>temp2;
        v.push_back({temp1,temp2});
    }

    vector<long long> snake = {0};
    long long removed_val = 0;
    long long removed_idx = 0;
    for(auto pair: v){
        if(pair.first == 1){
            snake.push_back(pair.second);
        }
        else if(pair.first == 2){
            removed_val += snake[removed_idx+1];
            removed_idx++;
        }
        else{
            long long val=0;
            for(long long i=removed_idx+1; i<removed_idx+pair.second; i++){
                val += snake[i];
            }
            cout<<val<<endl;
        }
    }
}