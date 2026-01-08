//https://leetcode.com/problems/minimum-bit-flips-to-convert-number/

// Input
// start =
// 10
// goal =
// 7
// Output
// 3

// 1010
// 0001
//1111
//1110
//

// Input
// start =
// 3
// goal =
// 4
// Output
// 3

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int start=-1;
//     int goal=-2;
//     int count=0;
//     for(int i=0; i<32; i++){
//         if((start&1)!=(goal&1)) count++;
//         start=start>>1;
//         goal=goal>>1;
//     }
//     cout<<count<<endl;
// }


#include<bits/stdc++.h>
using namespace std;

int main(){
    int start=-1;
    int goal=-2;
    int count=0;

    while(start<=INT_MIN or goal<=INT_MIN){
        if((start&1)!=(goal&1)) count++;
        start=start>>1;
        goal=goal>>1;
    }
    cout<<count<<endl;
}