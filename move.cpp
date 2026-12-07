#include <bits/stdc++.h>
using namespace std;


int main(){
    vector<string> ds1 = {"An" , "Binh" , "Chi"};

    cout << " DS1 la: " << endl;

    for_each (ds1.begin() , ds1.end() , [](string ten){
        cout << ten << endl;
    });

    vector<string> ds2 = move(ds1);           //Chuyen du lieu ds1 sang ds2

    cout << " DS2 la:" << endl;

     for_each (ds2.begin() , ds2.end() , [](string ten){
        cout << ten << endl;
    });

    cout << "Do dai ds1 sau khi chuyen la: " << ds1.size();
    return 0;
}