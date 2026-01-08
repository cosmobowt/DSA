// https://leetcode.com/problems/add-binary/

#include<bits/stdc++.h>
using namespace std;

string addBinary(string a, string b) {
    int an = a.size();
    int bn = b.size();

    if(an>bn){
        for(int i=0; i<an-bn; i++){
            b = '0' + b;
        }
    }
    if(bn>an){
        for(int i=0; i<bn-an; i++){
            a = '0' + a;
        }
    }

    int carry = 0;
    string sum;
    for(int i=a.size()-1; i>=0; i--){
        int abit = a[i] - '0';
        int bbit = b[i] - '0';
        int target = abit + bbit + carry;
        if(target==0){
            sum = '0'+sum;
            carry=0;
        }
        else if(target==1){
            sum = '1'+sum;
            carry=0;
        }
        else if(target==2){
            sum = '0'+sum;
            carry=1;
        }
        else if(target==3){
            sum = '1'+sum;
            carry=1;
        }
    }
    if(carry==1) sum = '1'+sum;

    return sum;
}

int main(){
    string a = "11";
    string b = "1";

    cout<<addBinary(a,b)<<endl;
}