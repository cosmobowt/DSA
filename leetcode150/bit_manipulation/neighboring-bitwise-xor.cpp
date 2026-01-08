// https://leetcode.com/problems/neighboring-bitwise-xor'

// Input
// derived = [1,1,0]
// Output
// true

// Input
// derived = [1,1]
// Output
// true

// Input
// derived = [1,0]
// Output
// false

#include<bits/stdc++.h>
using namespace std;

// derived[0] = original[0] XOR original[1]
// derived[1] = original[1] XOR original[2]
// derived[2] = original[2] XOR original[3]
// derived[3] = original[3] XOR original[4]

//If the derived array is valid (i.e., it was generated from some original), 
//then the XOR of all elements in derived must be 0. 
//This is because all elements of original cancel out when XORed.

bool doesValidArrayExist(vector<int>& derived) {
    int ans=0;
    for(auto i: derived){
        ans = ans^i;
    }
    if(ans==0) return true;
    else return false;
}

int main(){
    vector<int> derived = {1,1,0};
    
    cout<<doesValidArrayExist(derived)<<endl;
}