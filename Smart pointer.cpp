#include <iostream>
#include <string>
#include <memory>
using namespace std;

class DonHang{
    public:
    string maDon;
    double tongTien;
    DonHang( string t , double a){
        maDon = t;
        tongTien = a;
    }
    void hienthi(){
        cout << "Ma don: " << maDon << " - Tong tien: " << tongTien;
    }
};
int main(){
    unique_ptr<DonHang> dh1 = make_unique<DonHang>("Chuot" , 30);  //Khai bao con tro
    dh1 -> hienthi();    // Gan vo hienthi
}

