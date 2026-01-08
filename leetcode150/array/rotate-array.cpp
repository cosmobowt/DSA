// https://leetcode.com/problems/rotate-array

#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={1,2,3,4,5,6,7};
    int k = 3;
    int nsize = nums.size();
    k=k%nsize;
    vector<int> rotated(nsize);
    for(int i=0; i<nsize; i++){
        rotated[(i+k)%nsize] = nums[i]; 
    }
    for(int i=0; i<nsize; i++){
        nums[i]=rotated[i];
    }

    for(auto i : nums){
        cout<<i<<" ";
    }
    cout<<endl;
}