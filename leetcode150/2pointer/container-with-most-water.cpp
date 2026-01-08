// https://leetcode.com/problems/container-with-most-water

// Input
// height = [1,8,6,2,5,4,8,3,7]
// Output
// 49

// Input
// height = [1,1]
// Output
// 1

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>height = {1,8,6,2,5,4,8,3,7};

    int left=0;
    int right=height.size()-1;
    int maxArea = 0;

    while(left<right){
        maxArea = max(maxArea, (right-left) * min(height[left], height[right]));

        if(height[left]<height[right]) left++;
        else right--;
    }

    cout<<maxArea<<endl;
}