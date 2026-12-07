#include <bits/stdc++.h>
using namespace std;

class Solution{
     public:
        int threeSumClosest(vector<int>& nums , int target){
               vector<vector<int>> o;
               for (int i = 0 ; i < nums.size() ; i++){
                  for (int k = 0 ; k < nums.size() ; k++){
                     for (int u = 0 ; u < nums.size() ; u++){
                           if ( i != u && i != k && u != k){
                                  o.push_back({nums[i] , nums[u] , nums[k]});
                           }
                     }
                  }
               }
               int min = abs(target - accumulate(o[0].begin() , o[0].end() , 0));
               for ( int i = 0 ; i < o.size() ; i++){
                    int tong =  abs(target - accumulate(o[i].begin() , o[i].end() , 0)); //Ham accumulate de tinh tong cac phan tu cua mang
                    if ( tong < min){
                        min = tong;
                    }
               }
               int u;
               for ( int i = 0 ; i < o.size() ; i++){
                    int tong =  abs(target - accumulate(o[i].begin() , o[i].end() , 0));
                    if ( tong == min)
                        u = i;
               }
               return accumulate(o[u].begin() , o[u].end() , 0);
        }
};

int main(){
    Solution s;
    vector <int> nums = {0,0,0};

    cout << s.threeSumClosest(nums , 1);
}