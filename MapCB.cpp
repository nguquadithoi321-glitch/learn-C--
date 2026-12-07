#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    int i, k;
    map <string , int > diemSV;
    diemSV["Binh"] = 6;
    diemSV["An"] = 9;
    diemSV["Khiem"] = 8;
    diemSV["Liem"] = 10;
    for ( auto i : diemSV){
        cout << i.first << "  "  << i.second << endl;
    }
        if (diemSV.count("Hoa") > 0){
            cout << "Hoa co trong ds" << endl;
        }
        else{
            cout << "Hoa khong co trong ds" << endl;
        }
        return 0;
        }
