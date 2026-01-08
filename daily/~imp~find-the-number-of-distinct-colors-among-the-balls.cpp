// https://leetcode.com/problems/find-the-number-of-distinct-colors-among-the-balls

// Input
// limit = 4
// queries = [[1,4],[2,5],[1,3],[3,4]]
// Output
// [1,2,2,3]

// Input
// limit =4
// queries = [[0,1],[1,2],[2,2],[3,4],[4,5]]
// Output
// [1,2,2,3,4]

#include<bits/stdc++.h>
using namespace std;

vector<int> queryResults(int limit, vector<vector<int>>& queries) {
    int qn = queries.size();

    map<int,int> balls;
    map<int,int> colorCount;

    vector<int> ans;
    for(int i=0; i<qn; i++){
        int ball = queries[i][0];
        int color = queries[i][1];

        if(balls.find(ball)!= balls.end()){
            int prevColor = balls[ball];
            colorCount[prevColor]--;

            if(colorCount[prevColor]==0){
                colorCount.erase(prevColor);
            }
        }
        balls[ball] = color;
        colorCount[color]++;

        ans.push_back(colorCount.size());
    }
    return ans;
}

int main(){
    int limit = 4;
    vector<vector<int>> queries = {{1,4},{2,5},{1,3},{3,4}};

    vector<int> ans = queryResults(limit,queries);

    for(auto i: ans) cout<<i<<endl;
}