// https://leetcode.com/problems/maximum-running-time-of-n-computers

Input
n = 2
batteries = [3,3,3]
Output
4

Input
n = 2
batteries = [1,1,1,1]
Output
2

#include<bits/stdc++.h>
using namespace std;

bool isPossible(int n, long long mid, vector<int>& batteries){
    long long target = n*mid;
    long long sum = 0;
    for(auto i: batteries){
        if(i<mid) sum += i;
        else sum += mid;
    }

    if(sum>=target) return true;
    else return false;
}

long long maxRunTime(int n, vector<int>& batteries) {
    long long sum = 0;
    for(int b: batteries){
        sum += b;
    }
    long long low=0, high=sum, res=0;
    while(low<=high){
        long long mid = low + (high-low)/2;

        if(isPossible(n, mid, batteries)){
            res=mid;
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return res;
}

int main(){
    int n=2;
    vector<int> batteries = {3,3,3};

    cout<<maxRunTime(n, batteries)<<endl;
}