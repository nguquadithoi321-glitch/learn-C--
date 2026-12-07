#include <bits/stdc++.h>
using namespace std;

class SanPham{
    public:
    string ten;
    double gia;
    int soLuong;
    SanPham (string t , double m , int n){
        ten = t;
        gia = m;
        soLuong = n;
    }
    void hienthi(){
        cout << ten << " |  Gia: "  << gia << " |  Soluong: " << soLuong;
    }
    bool operator<(const SanPham& other ){
    return gia < other.gia;
    }
};
 shared_ptr<SanPham> timSanPham(vector<shared_ptr<SanPham>>&kho , string tenCanTim){
    for ( int c = 0; c < kho.size() ; c++){
        if ( kho[c] -> ten == tenCanTim){
            cout << "Co san pham: ";
            return kho[c];
        }
    }
     return nullptr;
}

bool SSgia(shared_ptr<SanPham> a ,shared_ptr<SanPham> b ){
        return *a < * b;
    }


int main(){
    vector <shared_ptr<SanPham>> kho;
    kho.push_back(make_shared<SanPham>( "chuot" , 95.5 , 1));     //nhap du lieu vao kho
    kho.push_back (make_shared<SanPham>( "may tinh" , 500 , 1));
    kho.push_back (make_shared<SanPham>( "but bi" , 20 , 2));
    kho.push_back (make_shared<SanPham>( "but chi" , 10 , 3));
    for ( int i = 0 ; i < kho.size() ; i++){
         kho[i] ->hienthi();
         cout << endl;
    }

    double tongGT = 0;
    for ( int a = 0; a < kho.size() ; a++){
        tongGT = tongGT + (kho[a]->gia * kho[a]->soLuong);
    }
    cout << " Tong tien la" << tongGT << endl;
    
     shared_ptr<SanPham> ketQua = timSanPham(kho, "but bi");
     if (ketQua != nullptr) {
         ketQua->hienthi();
    } 
     else {
    cout << "Khong tim thay san pham!";
    }

    sort(kho.begin(), kho.end(), SSgia);
    cout << endl;
    cout << endl;
    cout << "   Sau khi sap xep gia tang dan   ";
    cout << endl;
    for ( int q = 0 ; q <kho.size() ; q++){
        kho[q]->hienthi();
        cout << endl;
    }
    return 0;
}
