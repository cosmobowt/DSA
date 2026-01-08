// https://leetcode.com/problems/candy/

// Input
// ratings = [1,0,2]
// Output
// 5

// Input
// ratings = [1,2,2]
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {
    int n = ratings.size();
    vector<int> v(n,1);

    for(int i=1; i<n; i++){
        if(ratings[i]>ratings[i-1]){
            v[i]=v[i-1]+1;
        }
    }
    for(int i=n-2; i>=0; i--){
        if(ratings[i]>ratings[i+1]){
            v[i] = max(v[i], v[i+1]+1);
        }
    }

    int sum = 0;
    for(auto i: v){
        sum += i;
    }
    return sum;
}

int main(){
    vector<int> ratings = {1,0,2};

    cout<<candy(ratings)<<endl;
}