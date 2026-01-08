// https://leetcode.com/problems/maximum-number-of-balls-in-a-box

#include<bits/stdc++.h>
using namespace std;

int sum(int num){
    int ans=0;
    while(num!=0){
        ans += num%10;
        num = num/10;
    }
    return ans;
}

int countBalls(int lowLimit, int highLimit) {
    map<int,int> mp;
    for(int i=lowLimit; i<=highLimit; i++){
        mp[sum(i)]++;
    }
    int mx = INT_MIN;
    for(auto pair: mp){
        mx = max(mx, pair.second);
    }
    return mx;
}

int main(){
    int lowLimit = 1;
    int highLimit = 10;

    cout<<countBalls(lowLimit,highLimit)<<endl;
}