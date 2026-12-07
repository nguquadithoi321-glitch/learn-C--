#include <bits/stdc++.h>
using namespace std;

class SanPham{
    public:
     string ten;
     double giatien;
     int soLuong;
     SanPham(string t , double m , int n){
        ten = t;
        giatien = m;
        soLuong = n;
     }

     void hienthi(){
        cout << " Ten san pham: " << ten << " - Gia: " << giatien << " -  soLuong: " << soLuong;
     }
};


int main(){

    string ten;
    double gia;
    int soLuong;

    ofstream fout("ds.txt");
    vector<shared_ptr<SanPham>> kho;

    kho.push_back(make_shared<SanPham> ("chuot" , 200 , 1));
    kho.push_back(make_shared<SanPham> ("banphim" , 600 , 1));
    kho.push_back(make_shared<SanPham> ("nuochoa" , 300 , 1));
    kho.push_back(make_shared<SanPham> ("butchi" , 5 , 1));

    for (auto sp : kho){
        fout << sp->ten << "  " << sp-> giatien << "  " << sp-> soLuong << endl;
    }
    

    for_each(kho.begin() , kho.end() , [](shared_ptr<SanPham> sp){
         sp->hienthi();
         cout << endl;
    });


    ifstream fin("ds.txt");

    if (!fin.is_open()){
        cout << "Loi: Khong mo duoc file ";
        return 1;
    }

    while ( fin >> ten >> gia >> soLuong){
        SanPham sp (ten , gia , soLuong);
        sp.hienthi();
        cout <<endl;
    }


     fout.close();
     fin.close();
}