// https://leetcode.com/problems/maximum-average-subarray-i

Input
nums = [1,12,-5,-6,50,3]
k = 4
Output
12.75000

Input
nums = [5]
k = 1
Output
5.00000

#include<bits/stdc++.h>
using namespace std;

double findMaxAverage(vector<int>& nums, int k) {
   double ans=0;
   double sum=0;

   for(int i=0; i<k; i++){
        sum += nums[i];
   }

    ans=sum;
   for(int i=k; i<nums.size(); i++){
        sum -= nums[i-k];
        sum += nums[i];
        ans = max(ans,sum);
   } 
   return ans/k;
}

int main(){
    vector<int> nums = {1,12,-5,-6,50,3};
    int k = 4;

    cout<<findMaxAverage(nums, k)<<endl;
}