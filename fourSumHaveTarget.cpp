#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
       vector<vector<int>> fourSum(vector<int>& nums , int target){
            set<vector<int>> result;
            vector<vector<int>> resultReal;
            if (nums.empty()){
                return resultReal;
            }
             for (int i = 0 ; i < nums.size() ; i++){
                for (int u = 0 ; u < nums.size() ; u++){
                    for ( int j = 0 ; j < nums.size() ; j++){
                        for (int h = 0 ; h < nums.size() ; h++){
                            if ( i != j && i != u && i != h && u != j && u != h && j != h && nums[i] + nums[u] + nums[j] + nums[h] == target){
                                       vector<int> g = {nums[i] , nums[j] , nums[u] , nums[h]};
                                       sort(g.begin() , g.end());
                                       result.insert(g);
                            }
                        }
                    }
                }
             }
             for ( vector u : result){
                  resultReal.push_back(u);
             }
             return resultReal;
       }
};

int main(){
    Solution s;
    vector<int> nums = {2,2,2,2,2};
    vector<vector<int>> k;

    for ( vector h : s.fourSum(nums , 8)){
             k.push_back(h);
    }
    for ( int i = 0 ; i < k.size() ; i ++){
         for ( int j : k[i]){
              cout << j << " ";
         }
         cout << endl;
    }



}