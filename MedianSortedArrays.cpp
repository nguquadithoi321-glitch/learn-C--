#include <bits/stdc++.h>
using namespace std;
   

  class Solution{
    public:
      double findMedianSortedArrays(vector<int>& nums1 , vector<int>& nums2){
              vector<int> numsTotal;
              for (int i = 0 ; i < nums1.size() ; i++ ){
                        numsTotal.push_back(nums1[i]);
              }
                for (int k = 0 ; k < nums2.size() ; k++){
                        numsTotal.push_back(nums2[k]);
              }
              sort(numsTotal.begin() , numsTotal.end());

             int n = numsTotal.size();
             if (n % 2 == 0) {
               return (double)(numsTotal[n/2 - 1] + numsTotal[n/2]) / 2.0;
              }              
             else {
               return numsTotal[n/2];
              }
      }
  };
int main(){
     vector<int> k = { 1 ,2};
     vector<int> m = {3,4};

     Solution test;

     double result = test.findMedianSortedArrays(k ,m);

     cout << result;
     return 0;

    
}