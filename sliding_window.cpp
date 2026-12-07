#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
       int Max( vector<int> tram , int numbers , int maxweight){
            int sotramMax;
            if (tram.empty()){
                  return 0;
            }
            else if(numbers == 1){
                  if(tram[0] <= maxweight){
                        return 1;
                  }
                  else{
                        return 0;
                  }
            }
            else if(numbers > 1){
                  int lefl = 0;
                  sotramMax = 0;
                  long long tong = 0;
                  for(int right = 0 ; right < numbers ; right++){
                        if (tong <= maxweight){
                             tong += tram[right];
                        }
                        while(tong > maxweight){
                              tong -= tram[lefl];
                              ++lefl;
                        }
                        sotramMax = max(sotramMax , right - lefl + 1);
                  }
            }
            return sotramMax;
       }
};

int main(){
      Solution s;

      vector<int> k = {2,4,5,6,7,8,9,7,5,4,3,2,1};
      cout << s.Max(k,k.size(), 8);
}