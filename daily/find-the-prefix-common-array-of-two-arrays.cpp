// https://leetcode.com/problems/find-the-prefix-common-array-of-two-arrays/

// Input
// A = [1,3,2,4]
// B = [3,1,2,4]
// Output
// [0,2,3,4]

// Input
// A = [2,3,1]
// B = [3,1,2]
// Output
// [0,1,3]

#include<bits/stdc++.h>
using namespace std;

vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
    vector<int> ans;

    unordered_set<int> seta;
    unordered_set<int> setb;

    for(int i=0; i<A.size(); i++){
        seta.insert(A[i]);
        setb.insert(B[i]);

        int count = 0;
        for(auto i: seta){
            if(setb.find(i) != setb.end()) count++;
        }
        ans.push_back(count);
    }

    return ans;
}

int main(){
    vector<int> A = {1,3,2,4};
    vector<int> B = {3,1,2,4};

    vector<int> ans = findThePrefixCommonArray(A,B);

    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
}