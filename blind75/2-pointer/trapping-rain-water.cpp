// https://leetcode.com/problems/trapping-rain-water/

// Input
// height = [0,1,0,2,1,0,1,3,2,1,2,1]
// Output
// 6

// Input
// height = [4,2,0,3,2,5]
// Output
// 9

#include<bits/stdc++.h>
using namespace std;

int trap(vector<int>& height) {
    int n = height.size();
    int left = 0;
    int right = n-1;
    int left_largest = height[left];
    int right_largest = height[right];

    int water = 0;
    while(left<right){
        if(height[left]<height[right]){
            left++;
            left_largest = max(left_largest, height[left]);
            water += left_largest-height[left];
            cout<<water<<endl;
        }
        else{
            right--;
            right_largest = max(right_largest, height[right]);
            water += right_largest-height[right];
            cout<<water<<endl;
        }
    }

    return water;
}

int main(){
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};

    cout<<trap(height)<<endl;
}