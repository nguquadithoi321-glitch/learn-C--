#include <bits/stdc++.h>
using namespace std;

class Solution{
   public:
      int maxArea(vector<int> &height){
         int place = 0;
         vector<int> total;
         while (place < height.size()){
              long long totalWater = 0;
              long long max = 0;
              for (int i = 0 ; i < height.size() ; i++ ){
  
                    if(height[place] > height[i] && i != place){
                         max = height[i];
                    }
                    else if (height[place] <= height[i] && i != place){
                         max = height[place];
                    }
                    totalWater = max*(abs(place - i));
                    total.push_back(totalWater);
              }
              place++;
         }
         int temporary = total[0];
         for ( int u = 0 ; u < total.size() ; u++){
                   if (total[u] > temporary){
                         temporary = total[u];
                   }
         }
         if ( temporary > INT_MAX){
            return INT_MAX;
         }
         return temporary;
      }
};

int main(){
   Solution s;
   vector<int> k = {1,8,6,2,5,4,8,3,7};
   cout << s.maxArea(k);
   return 0;
}