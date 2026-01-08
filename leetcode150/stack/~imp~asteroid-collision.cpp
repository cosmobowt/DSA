// https://leetcode.com/problems/asteroid-collision

// Input
// asteroids = [5,10,-5]
// Output
// [5,10]

// Input
// asteroids = [8,-8]
// Output
// []

// Input
// asteroids = [10,2,-5]
// Output
// [10]

#include<bits/stdc++.h>
using namespace std;

vector<int> asteroidCollision(vector<int>& asteroids) {
    stack<int> stack;
    vector<int> ans;
    
    for (int a : asteroids) {
        if (a > 0) {
            stack.push(a);
        } else {
            while (!stack.empty() && stack.top() > 0 && stack.top() < -a) {
                stack.pop();
            }

            if (stack.empty() || stack.top() < 0) {
                stack.push(a);
            }

            if (!stack.empty() && stack.top() == -a) {
                stack.pop();
            }
        }
    }
    while(!stack.empty()){
        ans.push_back(stack.top());
        stack.pop();
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

int main(){
    vector<int> asteroids = {10,2,-5};

    vector<int> ans = asteroidCollision(asteroids);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}