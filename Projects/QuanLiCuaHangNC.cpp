#include <bits/stdc++.h>
using namespace std;

class SanPham{

    public:            //Chu y!
    string ten;
    double gia;
    int soLuong;


    SanPham (string t , double m , int n){
        ten = t;
        gia = m;
        soLuong = n;
    }

    
    void hienthi(){
         cout << "Ten sp: " << ten << " - " << "Gia:  "  << gia <<" - " <<"So luong:  "  << soLuong;     
    }

    void xuatkho(int soluong_xuat){
        if (soluong_xuat > soLuong){
              throw runtime_error("Khong du hang trong kho !");
        }
        else {
            soLuong = soLuong - soluong_xuat;
            cout << "Da xuat: "  << soluong_xuat <<" " << ten << endl;
        }
    }
};


    mutex m;
    void xuliDonHang(shared_ptr<SanPham> sp, int slCan , mutex& m){      // yeu cau nhan tham chieu m (vi mutex khong cho sao chep)

        try{
            lock_guard<mutex> lg(m);        //Luu y!  mo khoa tu dong
            sp->xuatkho(slCan);
            cout << endl;
        }
        catch (const exception&e){
            cout << "Loi: " << e.what() << endl;
        }

    }

int main(){
    vector <shared_ptr<SanPham>> kho;

    kho.push_back(make_shared<SanPham> ("banphim" , 150 , 20));
    kho.push_back(make_shared<SanPham> ("chuot" , 75 , 10));
    kho.push_back(make_shared<SanPham> ("lotchuot" , 150 , 500));

    try{
        kho[0]->xuatkho(10);              //Chu y!
    }
    catch (const exception&e){
        cout << "Loi:" << e.what() << endl;
    }



    try{
        kho[1]->xuatkho(30);              //Chu y!
    }
    catch (const exception&e){
        cout << "Loi:" << e.what() << endl;
    }


    auto kq = find_if(kho.begin() , kho.end() , [](shared_ptr<SanPham> sp){
        return sp->ten == "chuot";
        
    });
    if (kq != kho.end()){
        cout << "Thong tin san pham la:  ";
        (*kq)->hienthi();
    }
    else {
        cout << "Khong tim thay san pham trong kho !";
    }
    
    cout<< endl;

    sort(kho.begin() , kho.end() , [](shared_ptr<SanPham> a , shared_ptr<SanPham> b){     //Chu y!
              return a->soLuong > b->soLuong;             //Giam dan
    });

    for_each (kho.begin() , kho.end() , [](shared_ptr<SanPham> sp){
        sp->hienthi();
        cout << endl;
    });


    auto tong = count_if( kho.begin() , kho.end() , [](shared_ptr<SanPham> kho){
               return kho->soLuong < 50;
    });

    cout << "Cac san pham co so luong lon la: " << tong << endl;




    ofstream fout("kho_hang.txt");

    for_each (kho.begin() , kho.end() , [&fout](shared_ptr<SanPham> sp){
        fout << sp-> ten << "   " << sp->gia << "  " << sp->soLuong;
        fout << endl;
    });


    thread D1  (xuliDonHang , kho[1] , 5 , ref(m));      //Chu y! can chuyen vao 3 tham so
    thread D2 (xuliDonHang , kho[1] , 20 , ref(m));      // Yeu cau bo qua co che tu dong sao chep cua thread(vi mutex m khong cho sao chep) de tranh nhan sai gia tri

    D1.join();
    D2.join();
    
    cout << "So luong ton kho la: " << kho[1]->soLuong << endl;


    ifstream fin("kho_hang.txt");
    if ( !fin.is_open()){
        cout << "Khong mo duoc file!" << endl;
        return 1;
    }


    string ten;
    double gia;
    int soLuong;

    vector <shared_ptr<SanPham>> khoMoi;
    while ( fin >> ten >> gia >> soLuong){
               khoMoi.push_back(make_shared<SanPham>(ten , gia , soLuong));   //Tao mot object moi
    }
            for_each (khoMoi.begin() , khoMoi.end() , [](shared_ptr<SanPham> sp){
                        sp->hienthi();
                        cout << endl;
            });


    fout.close();
    fin.close();


}