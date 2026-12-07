#include <iostream>
#include <string>
#include <vector>
using namespace std;

class SinhVien{
    public:
    string ten;
    double diemthi;
    void hienthi(){
        cout << "Ten:" << ten << "-" << "Diem: " << diemthi;
    }
     SinhVien( string t , double b){  //Constructor 2 tham so
        ten = t;
        diemthi = b;
    }
};
int main(){
    vector <SinhVien> dsSV ;
    double diemtong = 0;

    dsSV.push_back(SinhVien("Trung" , 9));

    dsSV.push_back(SinhVien("Anh" , 7));

    dsSV.push_back(SinhVien("Bao" , 4));

    dsSV.push_back(SinhVien("hao" , 10));
    for ( int i = 0 ; i < 4 ; i++ ){
        dsSV[i].hienthi();
        cout << endl;
        diemtong = diemtong + dsSV[i].diemthi;
    } 
    cout << "Diem trung binh cua nhom la" << diemtong / dsSV.size() << endl;
    

    double max = dsSV[0].diemthi;
    int k = 0;
    for ( int m = 0 ; m < 4 ; m++){
        if ( dsSV[m].diemthi > max){
            max = dsSV[m].diemthi;
            k = m;
        }
    }
    cout << "nguoi cao diem nhat la "; 
    dsSV[k].hienthi();
    return 0;
}