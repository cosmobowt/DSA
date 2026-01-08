// https://leetcode.com/problems/container-with-most-water/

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

int maxArea(vector<int>& height) {
    int n = height.size();
    if(n<=1) return 0;
    int max_area = INT_MIN;
    int i=0;
    int j=n-1;

    while(i<j){
        int wall = min(height[i],height[j]);
        max_area = max(max_area, wall*(j-i));
        if(height[i]>height[j]) j--;
        else i++;
    }

    return max_area;
}

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};

    cout<<maxArea(height)<<endl;
}