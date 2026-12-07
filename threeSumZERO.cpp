#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
       vector<vector<int>> threeSum (vector<int> &nums){
              set<vector<int>> t;
                 for (int i = 0 ; i < nums.size() ; i++){
                    for (int h = 0 ; h < nums.size() ; h++){
                        for (int n = 0 ; n < nums.size() ; n++){
                          if(i != h && i != n && h != n)
                            if ((nums[i] + nums[h] + nums[n]) == 0){
                                     vector<int> triple = {nums[i] , nums[h] , nums[n]};
                                     sort (triple.begin() , triple.end());
                                     t.insert(triple);
                            }
                        }
                   }
               }
            vector<vector<int>> t1 (t.begin() , t.end());
            return t1;
       }
};

int main(){
    vector<int> k = {-1,0,1,2,-1,-4};
    Solution s;
    vector<int> l;
    vector<vector<int>> n;
    
    n = s.threeSum(k);
    for ( int h = 0  ; h < n.size() ; h++){
         for ( int y = 0 ; y < n[h].size() ; y++){
                 cout << n[h][y] << " ";
         }
         cout << endl;
    }
    return 0;
}