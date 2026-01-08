// https://leetcode.com/problems/word-ladder/

// Input
// beginWord = "hit"
// endWord = "cog"
// wordList = ["hot","dot","dog","lot","log","cog"]
// Output
// 5

// Input
// beginWord = "hit"
// endWord = "cog"
// wordList = ["hot","dot","dog","lot","log"]
// Output
// 0

#include<bits/stdc++.h>
using namespace std;

int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
    set<string> st(wordList.begin(), wordList.end());

    if(st.find(endWord) == st.end()) return 0;

    queue<pair<string,int>> q;
    q.push({beginWord, 1});
    st.erase(beginWord);

    while(!q.empty()){
        string s = q.front().first;
        int ladder = q.front().second;
        q.pop();

        if(s==endWord){
            return ladder;
        }

        for(int i=0; i<s.size(); i++){
            string og = s;
            for(char j='a'; j<='z'; j++){
                s[i] = j;
                if(st.find(s) != st.end()){
                    q.push({s, ladder+1});
                    st.erase(s);
                }
                s = og;  
            }
        }

    }

    return 0;
}

int main(){
    string beginWord = "hit";
    string endWord = "cog";
    vector<string> wordList = {"hot","dot","dog","lot","log","cog"};

    cout<<ladderLength(beginWord, endWord, wordList)<<endl;
}