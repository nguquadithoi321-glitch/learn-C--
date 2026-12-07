#include <iostream>
using namespace std;

class HinhChuNhat{
    public:
    double chieudai;
    double chieurong;
void TinhDT(){
    double dienTich = chieudai*chieurong;
    cout <<"Dien tich la" << dienTich ;
}
void TinhChuVi(){
    double chuVi = (chieudai + chieurong )*2;
    cout <<"Chu vi la" << chuVi;
}
};
int main(){
    HinhChuNhat m;
    HinhChuNhat n;
    cout << "Nhap chieu dai hinh 1" << endl;
    cin >> m.chieudai;
    cout << "Nhap chieu rong hinh 1" << endl;
    cin >> m.chieurong;
    cout << "Nhap chieu dai hinh 2" << endl;
    cin >> n.chieudai;
    cout << "Nhap chieu rong hinh 2" << endl;
    cin >> n.chieurong;
    cout <<" Kich thuoc hinh 1 la" << endl;
    m.TinhChuVi();
    m.TinhDT();
    cout << endl;
    cout << "Kich thuoc hinh 2 la" << endl;
    n.TinhChuVi();
    n.TinhDT();
    }