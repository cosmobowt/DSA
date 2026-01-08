// https://leetcode.com/problems/pascals-triangle/

// # Input
// # numRows = 5
// # Output
// # [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

// # Input
// # numRows =1
// # Output
// # [[1]]

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> generate(int numRows) {
    vector<vector<int>> base = {{1}, {1,1}};

    if(numRows==1){
        return {{1}};
    }
    else if(numRows==2){
        return {{1},{1,1}};
    }
    for(int i = 2; i<numRows; i++){
        vector<int> last = base.back();
        vector<int> v;
        v.push_back(last.front());
        for(int j = 0; j<last.size()-1; j++){
            v.push_back(last[j]+last[j+1]);
        }
        v.push_back(last.back());
        base.push_back(v);
    }
    return base;
}

int main(){
   vector<vector<int>> v = generate(5);
    for (const auto& value : v) {
        for(int value: value){
            cout<<value<<" ";
        }
        cout<<endl;
}
}