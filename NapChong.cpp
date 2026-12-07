#include <bits/stdc++.h>
using namespace std;

class phanSo{
    public:
    int tu;
    int mau;
    phanSo( int t , int  n){
        tu = t;
        mau = n;
    }
    phanSo operator+(const phanSo& other){
        int tuMoi =  tu * other.mau + other.tu * mau;
        int mauMoi = mau * other.mau;
        return phanSo(tuMoi , mauMoi);
    }

     void hienthi(){
        cout << tu << "/" << mau;
    }
};
int main(){
    phanSo a(2,3) , b(3,5);
    phanSo c = a + b;
    c.hienthi();
}
