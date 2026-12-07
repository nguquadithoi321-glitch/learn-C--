#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> diem;
    diem = {1,3,6,4,5,2};
    diem.push_back(10);
    diem.push_back(9);
    int max = diem[0];
    for ( int i : diem){
        if ( i > max){
            max =i;
        }
    }
    cout << "Diem cao nhat la" << max << endl;
       sort(diem.begin(), diem.end());         //Tang dan
    for ( int i : diem){
        cout << "Diem tang dan la" << i << endl;
    }
       cout << endl;
    sort(diem.begin() , diem.end() , greater<int>());   //Giam dan
    for ( int i : diem){
        cout << "Diem giam dan la" << i << endl;
    }
    return 0;
}