#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'minimumLoss' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts LONG_INTEGER_ARRAY price as parameter.
 */

int minimumLoss(vector<long> price) {
    int n = price.size();
    long mn = INT_MIN;
    
    for(int i=0; i<n; i++){
        int j=i+1;
        while(j<n){
            if(price[i]>price[j]){
            mn = max(mn, price[i]-price[j]);
            }
        }
    }
    return (int)mn;
}

int main()
{
    int n;
    cin>>n;
    vector<long> price;
    for(int i=0; i<n; i++){
        int temp;
        cin>>temp;
        price.push_back(temp);
    }
    
    cout<<minimumLoss(price)<<endl;
    return 0;
}
