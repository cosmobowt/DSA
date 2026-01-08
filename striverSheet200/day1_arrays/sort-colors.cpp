// https://leetcode.com/problems/sort-colors/description/

// # Input
// # nums = [2,0,2,1,1,0]
// # Output
// # [0,0,1,1,2,2]

// # Input
// # nums = [2,0,1]
// # Output
// # [0,1,2]

#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {2,0,2,1,1,0};
    vector<int> sorted;
    int zero=0,one=0,two=0;
    
    for(int i: nums){
        if(i==0){
            zero++;
        }else if(i==1){
            one++;
        }else if(i==2){
            two++;
        }
    }
    for(int i = 0; i<zero; i++){
        sorted.push_back(0);
    }
    for(int i = 0; i<one; i++){
        sorted.push_back(1);
    }
    for(int i = 0; i<two; i++){
        sorted.push_back(2);
    }
    
    for(int i : sorted){
        cout<<i<<"\n";
    }
}