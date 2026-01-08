// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

// # Input
// # prices =
// # [7,1,5,3,6,4]
// # Output
// # 5

// # Input
// # prices =
// # [7,6,4,3,1]
// # Output
// # 0

// # Input
// # prices =
// # [7,6,4,3,1]
// # Output
// # 0

#include <bits/stdc++.h>
#define fu(i,n) for(int i = 0; i < n; i++)
using namespace std;
int main() {
   vector<int> v = {7,1,5,3,6,4};
   int profit = 0, buy = v[0];
   for(int i = 1; i < v.size(); i++){
      if(buy < v[i]){
         profit = max(profit, v[i]-buy);
      }
      else{
         buy = v[i];
      }
   }
   cout << profit <<endl;
}
