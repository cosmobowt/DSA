// https://leetcode.com/problems/find-the-highest-altitude

// Input
// gain = [-5,1,5,0,-7]
// Output
// 1

// Input
// gain = [-4,-3,-2,-1,4,3,2]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int largestAltitude(vector<int>& gain) {
    int globalMax = 0;

    vector<int> ref(gain.size()+1, 0);

    for(int i=1; i<gain.size()+1; i++){
        ref[i] = ref[i-1] + gain[i-1];
        globalMax = max(globalMax, ref[i]);
    }

    return globalMax;
}

int main(){
    vector<int> gain = {-5,1,5,0,-7};

    cout<<largestAltitude(gain)<<endl;
}