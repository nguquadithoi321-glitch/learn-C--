#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
       bool isPalindrome(int x){
           string z ="";
           int h = x;
           if ( x < 0){
            return false;
           }
           else if ( x == 0){
            return true;
           }
           while (h != 0){
               int k = h%10;
               h /= 10;
               z.push_back(k + '0');
           }
           if ( z == to_string(x)){
                  return true;
           }
           else{
                  return false;
           }
       }
};

int main(){
    Solution s;

    cout << s.isPalindrome(20);
}