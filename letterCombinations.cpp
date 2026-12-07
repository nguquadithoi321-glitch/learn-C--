#include <bits/stdc++.h>
using namespace std;

class Solution{
      public:
         vector<string> letterCombinations(string digits){

            vector<string> box2 = {"a" , "b" , "c"};
            vector<string> box3 = {"d" , "e" , "f"};
            vector<string> box4 = {"g" , "h" , "i"};
            vector<string> box5 = {"j" , "k" , "l"};
            vector<string> box6 = {"m" , "n" , "o"};
            vector<string> box7 = {"p" , "q" , "r", "s"};
            vector<string> box8 = {"t" , "u" , "v"};
            vector<string> box9 = {"w" , "x" , "y", "z"};

            vector<vector<string>> temporary;
 
            temporary.push_back(box2); //2
            temporary.push_back(box3); 
            temporary.push_back(box4);
            temporary.push_back(box5);
            temporary.push_back(box6);
            temporary.push_back(box7);
            temporary.push_back(box8);
            temporary.push_back(box9);  //9

            vector<string> a;
            vector<char> k; 
            vector<vector<string>> l;
            for (char c : digits){
                k.push_back(c);
            }
            for ( int i = 0 ; i < k.size() ; i++){
               if ( k[i] == '2'){
                    l.push_back(temporary[0]);
               }
               else if ( k[i] == '3'){
                    l.push_back(temporary[1]);
               }
               else if ( k[i] == '4'){
                    l.push_back(temporary[2]);
               }
               else if ( k[i] == '5'){
                    l.push_back(temporary[3]);
               }
               else if ( k[i] == '6'){
                    l.push_back(temporary[4]); 
               }
               else if ( k[i] == '7'){
                    l.push_back(temporary[5]);
               }
               else if ( k[i] == '8'){
                    l.push_back(temporary[6]);
               }
               else if ( k[i] == '9'){
                    l.push_back(temporary[7]);
               }
               }

               if ( l.size() == 1){
                    return l[0];
               }
               else if (l.size() == 2){
                    set<string> k;
    
                    for (int i = 0 ; i < l[0].size() ; i++){
                         for ( int h = 0 ; h < l[1].size() ; h++){
                              k.insert(l[0][i] + l[1][h]);
                         }
                    }
                    vector<string> a(k.begin() , k.end());
                    return a;
               }

               else if (l.size() == 3){
                    set<string>k;

                    for ( int i = 0 ; i < l[0].size() ; i++){
                         for ( int h = 0 ; h < l[1].size() ; h++){
                              for ( int g = 0 ; g < l[2].size() ; g++){
                                   k.insert(l[0][i] + l[1][h] + l[2][g]);
                              }
                         }
                    }
                    vector<string> a(k.begin() , k.end());
                    return a;
                    
               }

               else if ( l.size() == 4){
                    set<string>k;

                    for ( int i = 0 ; i < l[0].size() ; i++){
                         for (int h = 0 ; h < l[1].size() ; h++){
                              for (int g = 0 ; g < l[2].size() ; g++){
                                   for ( int u = 0 ; u < l[3].size() ; u++){
                                        k.insert(l[0][i] + l[1][h] + l[2][g] + l[3][u]);
                                   }
                              }
                         }
                    }
                    
                    vector<string> a(k.begin() , k.end());
                    return a;
               }
               return a;
         }
};

int main(){
     Solution s;
     string i = "234";
     for (string k : s.letterCombinations(i)){
          cout <<" ' "<< k << " ' " << endl;
     }
}