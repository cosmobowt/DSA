// https://leetcode.com/problems/trapping-rain-water

#include<bits/stdc++.h>
using namespace std;

int trap(vector<int>& height) {
    int left = 0;
    int right = height.size()-1;
    int leftMax = height[0];
    int rightMax = height[height.size()-1];

    int water=0;
    while(left<right){
        if(leftMax<rightMax){
            left++;
            leftMax = max(leftMax, height[left]);
            water += leftMax - height[left];
            cout<<water<<endl;
        }
        else{
            right--;
            rightMax = max(rightMax, height[right]);
            water += rightMax - height[right];
            cout<<water<<endl;
        }
    }

    return water;
}

int main(){
    vector<int> height= {0,1,0,2,1,0,1,3,2,1,2,1};

    cout<<trap(height)<<endl;
}