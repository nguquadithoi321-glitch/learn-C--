#include <bits/stdc++.h>
using namespace std;

class Solution{
  public:
     int reserves(int x){
      vector<int> temporary;
      vector<int> test;
      int p;
      long long u = x;

      if (x == 0){
        return 0;
      }
      while (u != 0 ){
         p = u%10;
         temporary.push_back(p);
         u/= 10;
      }
      long long total = 0;
      for (int i = 0 ; i < temporary.size() ; i++){
             long long place_value = 1 ;
             for (int z = 0 ; z < temporary.size() - 1 - i; z++ ){
                      place_value *=10;
             }
              total += temporary[i]*place_value;
      }
      if (x < 0){
        return total;
      }
      else{
        return -total;
      }
     }
};

int main(){
     Solution j;
     cout << j.reserves(-453);
}