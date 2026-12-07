#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
         
        for ( int i = 0 ; i < nums.size(); i++){
            if (nums[i] + nums[i+1] == target){
                  return {i , i+1};
            }
        }
        return {};
    }
};


int main(){ 
    vector <int> nums = { 1,3,4,5,6,7};
    Solution sol;
    vector <int> result = sol.twoSum ( nums , 7 );
    if  (!result.empty()){
    cout << "[" << result[0] << "," << result[1] << "]";
    }
    else{
        cout << "No found";
    }

}