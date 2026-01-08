#include<bits/stdc++.h>
using namespace std;

int dynamic(vector<int>& nums){
    int nSize=nums.size();
    vector<int>dp1(nums.size()-1,0);
    vector<int>dp2(nums.size()-1,0);
    int pick, notPick;
    ///
    if(nSize==1) return nums[0];
    if(nSize==2) return max(nums[0],nums[1]);

    dp1[0]=nums[0];
    for(int i=1; i<nSize-1; i++){
        pick=nums[i];
        if(i>1) pick+=dp1[i-2];
        notPick=dp1[i-1];

        dp1[i]=max(pick,notPick);
    }
    cout<<dp1[nSize-2]<<endl;
    ///

    dp2[0]=nums[1];
    for(int i=2; i<nSize; i++){
        pick=nums[i];
        if(i>2) pick+=dp2[i-2];
        notPick=dp2[i-1];

        dp2[i]=max(pick,notPick);
    }
    cout<<dp2[nSize-2]<<endl;
    ///

    return max(dp1[nSize-2],dp2[nSize-2]);
}

int main(){
    ///
    vector<int>nums = {1,2,3};
    ///
    cout<<dynamic(nums)<<endl;
}