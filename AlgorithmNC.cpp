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

    auto kq = find_if ( kho.begin() , kho.end() , [](shared_ptr<SanPham> sp){
        return sp->ten== "khan";
    });
        if (kq != kho.end()){
            cout << "Tim thay san pham trong gio hang";
            (*kq)->hienthi();
            cout << endl;
        }
        else{
            cout << "Khong tim thay san pham";
            cout << endl;
        }




    int  tong = count_if( kho.begin() , kho.end() , [](shared_ptr<SanPham> sp){
        return sp->giatien < 100;
    });
    cout << "tong sp co gia thap la: " << tong;




    auto tongSL = accumulate ( kho.begin() , kho.end() , 0 , [](int tongTamThoi , shared_ptr<SanPham> sp){
                       return tongTamThoi + sp->soLuong;
});


    auto maxIT = max_element ( kho.begin() , kho.end() ,  [](shared_ptr<SanPham> a , shared_ptr<SanPham> b ){
        return a->giatien < b->giatien ;
    });
    (*maxIT)-> hienthi();
}