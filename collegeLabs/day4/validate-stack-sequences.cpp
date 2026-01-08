// https://leetcode.com/problems/validate-stack-sequences

Input
pushed = [1,2,3,4,5]
popped = [4,5,3,2,1]
Output
true

Input
pushed = [1,2,3,4,5]
popped = [4,3,5,1,2]
Output
false

#include<bits/stdc++.h>
using namespace std;

bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
    stack<int> stk;
    int k = 0;
    for(int i=0; i<pushed.size(); i++){
        stk.push(pushed[i]);
        while(!stk.empty() && stk.top()==popped[k]){
            stk.pop();
            k++;
        }
    }
    if(stk.empty()) return true;
    else return false;
}

int main(){
    vector<int> pushed = {1,2,3,4,5};
    vector<int> popped = {4,5,3,2,1};

    cout<< validateStackSequences(pushed,popped)<<endl;
}