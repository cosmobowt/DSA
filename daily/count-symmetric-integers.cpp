// https://leetcode.com/problems/count-symmetric-integers

#include<bits/stdc++.h>
using namespace std;

int countSymmetricIntegers(int low, int high) {
    int count = 0;

    for(int i=low; i<=high; i++){
        string numStr = to_string(i);
        int n = numStr.size();

        if(n%2==0){
            int half = n/2;
            int firstHalfSum = 0;
            int secondHalfSum = 0;

            for(int j=0; j<half; j++){
                firstHalfSum += numStr[j] - '0';
            }
            for(int j=half; j<n; j++){
                secondHalfSum += numStr[j] - '0';
            }

            if(firstHalfSum==secondHalfSum){
                count++;
            }
        }
    }
    return count;
}

int main(){
    int low = 1;
    int high = 100;

    cout<<countSymmetricIntegers(low,high)<<endl;
}