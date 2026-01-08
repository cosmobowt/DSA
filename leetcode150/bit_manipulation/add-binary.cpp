// https://leetcode.com/problems/add-binary

// Input
// a = "11"
// b = "1"
// Output
// "100"

// Input
// a = "1010"
// b = "1011"
// Output
// "10101"

//Normal bit addition, keeping carry and sum bit

#include<bits/stdc++.h>
using namespace std;

int main(){
    string a = "11";
    string b = "1";

    int alen = a.size()-1;
    int blen = b.size()-1;

    int carry=0;
    string s;

    while(alen>=0 || blen>=0){
        int sum = carry;

        if(alen>=0){
            sum += a[alen] - '0';
            alen--;
        }
        if(blen>=0){
            sum += b[blen] - '0';
            blen--;
        }
        if(sum>1) carry=1;
        else carry=0;
        s += to_string(sum%2);
    }
    if(carry) s += to_string(carry);
    reverse(s.begin(), s.end());
    cout<<s<<endl;

}