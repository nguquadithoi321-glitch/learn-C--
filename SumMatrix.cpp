#include <bits/stdc++.h>
using namespace std;

class Solution{
  public:
     void SumMatrix(vector<int> &a , vector<int> &b){
          vector<int> c;
          for (int i = 0 ; i < a.size() ; i++){
             c.push_back(a[i] + b[i]);
          }
          for ( int k = 0 ; k < c.size() ; k++){
            cout<< c[k] << "   " ;
            if (c.size() == 4){
              switch(k){
                case 1:
                  cout << '\n';
                  break;
                case 3:
                  cout << '\n';
                  break;
              }
            }
            if (c.size() == 9){
              switch(k){
                case 2:
                  cout << '\n';
                  break;
                case 5:
                  cout << '\n';
                  break;
              }
            }
            if (c.size() == 16){
              switch(k){
                case 3:
                  cout << '\n';
                  break;
                case 7:
                  cout << '\n';
                  break;
                case 11:
                  cout << '\n';
                  break;
                case 16:
                  cout << '\n';
                  break;
              }
            }
          }
        }
};

int main(){
  vector<int> m = {-1,4,6,7,-5,6,-4,-3,2,-3,4,-5,4,5,6,3};
  vector<int> n = {2,-4,5,-6,2,-3,4,-5,6,-7,8,5,3,3,4,5};

  Solution s;
  s.SumMatrix(m,n);
}