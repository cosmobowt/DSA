// https://leetcode.com/problems/rabbits-in-forest/

#include<bits/stdc++.h>
using namespace std;

int numRabbits(vector<int>& answers) {
    map<int,int> mp;
    for(int i: answers){
        mp[i]++;
    }

    int total = 0;
    for(auto pair: mp){
        int answer = pair.first;
        int count = pair.second;
        int groupSize = answer+1;
        int groups = (count+groupSize-1)/groupSize;
        total += groups*groupSize;
    }

    return total;
}

int main(){
    vector<int> answers = {1,1,2};

    cout<<numRabbits(answers)<<endl;
}