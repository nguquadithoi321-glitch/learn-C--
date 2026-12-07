#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    vector<int> ds = { 5 , 3 , 8 , 3 , 5 , 1 , 9 ,8};
    set <int> dsKhongTrung;
    for ( int x : ds ){
    dsKhongTrung.insert(x);
    }
    for ( int y : dsKhongTrung){
        cout << y << " ";
    }
    cout << endl;
    if (dsKhongTrung.count(9) > 0){
        cout << "9 co trong ds";
    }
    else{
       cout << "9 khong co trong ds "; 
    }
}