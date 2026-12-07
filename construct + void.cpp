#include <iostream>
using namespace std;

class HinhChuNhat{
    public:
    double chieudai;
    double chieurong;
    HinhChuNhat(double d , double r){
        chieudai = d;
        chieurong = r;
        cout << "tao hinh chu nhat co kich thuoc" << d <<"x"<< r;
    }
        void tinhDt(){
            double dientich;
            dientich= (chieudai*chieurong);
            cout << "Dien tich la" << dientich ;
        }
        void tinhChuVi(){
            double chuvi;
            chuvi= (chieudai + chieurong)*2;
            cout <<"Chu vi la" << chuvi;
        }
    };
int main(){
    HinhChuNhat a(3,5);
    a.tinhChuVi();
    a.tinhDt();
    cout << endl;
    HinhChuNhat b(6,7);
    b.tinhChuVi();
    b.tinhDt();
}