#include <iostream>
#include <string>
using namespace std;

class NhanVien{
    public:
    string ten;
    double luongCB;
    NhanVien( string t , double l ){
        ten = t;
        luongCB = l;
    }
    void hienthi(){
        cout << ten << endl;
        cout << luongCB;
    }
    ~NhanVien(){
        cout << "Nhan vien "<< ten << "  da bi huy" ;
        cout << endl;
    }
};
    class quanli : public NhanVien{
        public:
        double phucap;
        quanli ( string t , double l , double p): NhanVien ( t , l){
            phucap = p;
        }
        void tinhTongLuong(){
            cout << "tongluong la " <<luongCB + phucap;
            cout<< endl;
        }
    ~quanli(){
        cout << "quan li da bi huy" ;
        cout << endl;
    }
    };
int main(){
    quanli a ("K" , 300 , 20);
    a.hienthi();
    a.tinhTongLuong();
    return 0;
}