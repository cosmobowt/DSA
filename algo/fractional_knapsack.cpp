#include<bits/stdc++.h>
using namespace std;

bool cmp(const pair<double, int>& a, const pair<double, int>& b) {
    return a.first > b.first; // Sort in descending order
}

int fractionalKnapsack(int W, vector<vector<int>>& arr){
    vector<pair<float, int>> ratio;
    for(int i=0; i<arr.size(); i++){
        ratio.push_back({(float)arr[i][0]/arr[i][1],i}); // (ratio, index)
    }
    sort(ratio.begin(), ratio.end(), cmp);

    float finalValue=0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[ratio[i].second][1] <= W) {
            W -= arr[ratio[i].second][1];
            finalValue += arr[ratio[i].second][0];
        } 
        else {
            finalValue += arr[ratio[i].second][0] * ((float)W / arr[ratio[i].second][1]);
            break;
        }
    }

    return finalValue;

}

int main(){
    int W = 50;
    vector<vector<int>> arr = { { 60, 10 }, { 100, 20 }, { 120, 30 } }; 

    cout << fractionalKnapsack(W, arr)<<endl;
    return 0;   
}