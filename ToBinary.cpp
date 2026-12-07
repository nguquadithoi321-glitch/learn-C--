#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
       vector<int> ChangeToBinary(int number){
            vector<int> k;
            if (number == 0){
                  k.push_back(0);
                  return k;
            }
            else{
                  while(number > 0){
                     int z;
                     z = number % 2;
                     k.push_back(z);
                     number /= 2;
                  }
                  int lefl = 0 ;
                  int right = k.size()-1;
                  while(lefl < right){
                        int temporary = 0;
                        temporary = k[lefl];
                        k[lefl] = k[right];
                        k[right] = temporary;
                        lefl++;
                        right--;
                        
                  }
            }
            return k;
       }
};

int main(){
      Solution s;
      
      for(int c : s.ChangeToBinary(2)){
            cout << c;
      }
}