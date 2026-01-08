// https://leetcode.com/problems/dota2-senate/

#include<bits/stdc++.h>
using namespace std;

string predictPartyVictory(string senate) {
    queue<int> rq;
    queue<int> dq;

    for(int i=0; i<senate.size(); i++){
        if(senate[i]=='R') rq.push(i);
        else if(senate[i]=='D') dq.push(i);
    }

    while(!rq.empty() && !dq.empty()){
        int Rval = rq.front();
        rq.pop();
        int Dval = dq.front();
        dq.pop();
        if(Rval < Dval){
            rq.push(Rval + senate.size());
        }
        else{
            dq.push(Dval + senate.size());
        }
    }

    if(!rq.empty()) return "Radiant";
    else return "Dire";
}

int main(){
    string senate = "RD";

    cout<<predictPartyVictory(senate)<<endl;
}