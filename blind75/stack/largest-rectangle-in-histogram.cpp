// https://leetcode.com/problems/largest-rectangle-in-histogram/

// Input
// heights = [2,1,5,6,2,3]
// Output
// 10

// Input
// heights = [2,4]
// Output
// 4

#include<bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    st.push(-1);
    int mx_area = 0;
    
    for(int i=0; i<heights.size(); i++){
        while(st.top()!=-1 && heights[st.top()]>=heights[i]){
            int height = heights[st.top()];
            st.pop();
            int width = i-st.top()-1;
            mx_area = max(mx_area, width*height);
        }
        st.push(i);
    }

    while(st.top()!=-1){
        int height = heights[st.top()];
        st.pop();
        int width = heights.size()-st.top()-1;
        mx_area = max(mx_area, width*height);
    }

    return mx_area;
}

int main(){
    vector<int> heights = {2,1,5,6,2,3};

    cout<<largestRectangleArea(heights)<<endl;
}