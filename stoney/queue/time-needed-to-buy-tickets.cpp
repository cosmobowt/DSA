// https://leetcode.com/problems/time-needed-to-buy-tickets

// Input
// tickets = [2,3,2]
// k = 2
// Output
// 6

// Input
// tickets = [5,1,1,1]
// k = 0
// Output
// 8

#include<bits/stdc++.h>
using namespace std;

int timeRequiredToBuy(vector<int>& tickets, int k) {
    int n = tickets.size();
    int count = 0;
    int i=0;
    while(tickets[k]>0){
        if(tickets[i]>0){
            tickets[i]--;
            count++;
        }
        i = (i+1)%n;
    }
    return count;
}

int main(){
    vector<int> tickets = {2,3,2};
    int k = 2;

    cout<<timeRequiredToBuy(tickets,k)<<endl;
}