#include <iostream>
#include <vector>
using namespace std;

int  main(){
    double tong = 0;
    vector<int> diem;
    diem.push_back(20);
    diem.push_back(26);
    diem.push_back(25);
    diem.push_back(23);
    diem.push_back(29);
    for ( int i : diem){
        cout << "diem la" << i << endl;
        tong = tong + i;
    }
    cout << "diem trung binh la" << tong/diem.size();
    return 0;
}