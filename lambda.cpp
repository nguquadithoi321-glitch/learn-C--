#include <bits/stdc++.h>
using namespace std;

class SanPham{
    
    public:
    string ten;
    double giatien;
    int soLuong;

    SanPham (string t , double g , int m){
        ten = t;
        giatien = g;
        soLuong = m;
    }

    void hienthi(){
    cout << "Ten SP:  " << ten << " - " <<"Gia tien:  " << giatien <<" - So luong:  " << soLuong;
}
};
int main(){
    vector<shared_ptr<SanPham>> kho;

    kho.push_back(make_shared<SanPham> ("Chuot" , 300 , 3));
    kho.push_back(make_shared<SanPham> ("ban phim" , 500 , 1));
    kho.push_back(make_shared<SanPham> ("khan" , 30 , 10));
    kho.push_back(make_shared<SanPham> ("but" , 3 , 30));

    sort (kho.begin() , kho.end() , [](shared_ptr<SanPham> a , shared_ptr<SanPham> b){
                   return a-> giatien < b-> giatien;
    });

    for_each ( kho.begin() , kho.end() , [](shared_ptr<SanPham> kho){
        kho->hienthi();
        cout << endl;
    });

    cout << "  - Cac sp co so tien lon hon 50k la -" << endl;

    for_each ( kho.begin() , kho.end() , [](shared_ptr<SanPham> kho){
        if ( kho->giatien > 50){
            kho->hienthi();
            cout << endl;
        }
    });
    return 0;
}
