#include <bits/stdc++.h>
using namespace std;

double rutTien( double soDu , double soTien ){
    if (soTien > soDu){
        throw runtime_error("So du khong du");
    }
    else if (soTien < 0){
        throw runtime_error("So tien rut khong hop le!");
    }
    else{
        cout << "Rut thanh cong: ";
        cout << soDu - soTien;
        cout  << endl;
        return soDu - soTien;
    }
}
int main(){
    try{
       rutTien ( 1000000 , 200000);
    }
    catch (const exception&e){
        cout << "Loi: " << e.what() << endl;
    }


    try{
       rutTien ( 100000 , 200000);
    }
    catch (const exception&e){
        cout << "Loi: " << e.what() << endl;
    }


    try{
       rutTien ( 1000000 , -20);
    }
    catch (const exception&e){
        cout << "Loi: " << e.what() << endl;
    }
    return 0;
}
   
