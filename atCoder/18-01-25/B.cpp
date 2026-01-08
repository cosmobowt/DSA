#include<bits/stdc++.h>
using namespace std;

int main(){
    long long x;
    cin>>x;

    long long multiplication = 2;
    long long count = 2;

    while(multiplication!=x){
        count++;
        multiplication *= count;
    }

    cout<<count<<"\n";
}