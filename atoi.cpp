#include <bits/stdc++.h>
using namespace std;

class Solution{
   public:
     int myAtoi(string s){
        vector<int> k;
        vector<int> q;
        for (char c : s){
           k.push_back(c);
         }
         int i = 0;
         while ( i < k.size() && k[i] == ' '){
            i++;
         }
         if ( i >= k.size()){
            return 0;
         }
         long long sign = 1;
         if (k[i] == '-'){
            sign = -1;
            i++;
         }
         else if (k[i] == '+'){
            i++;
         }
         for ( int j = i ; j < k.size() ; j++){
            if (isdigit(k[j])){
                  q.push_back(k[j] - '0');
            }
            else{
               break;
            }
         }

         if (q.empty()){
                return 0;
         }

         long long total = 0;
         for (int o = 0 ; o < q.size() ; o++){
             int place_value = 1;
             for (int i = 0; i < (q.size() - 1 - o) ; i++ ){
                   place_value *= 10;
              }
             total += (long long)q[o]*place_value;
           }
         if (total > INT_MAX && sign == 1){
            return INT_MAX;
         }
         else if (total > (long long)INT_MAX + 1 && sign == -1){
            return INT_MIN;
         }

            return (int)total*sign;
    }
};

int main(){
    Solution s;
    cout << s.myAtoi(" -1337c0d3");
}