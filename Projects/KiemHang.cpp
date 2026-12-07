#include <iostream>
using namespace std;

void capnhatSL(int *SL , int SLban){
 *SL = *SL - SLban;
 cout << "So luong hang con lai la" << *SL;
}
int main(){
    int tonKho = 100;
    int *p = &tonKho;               //Con Tro          
    int DonHang[5] = { 20 , 15 ,30, 35 , 10};
    for (int i = 0 ; i < 5 ; i++){
        if (DonHang[i] <= *p){
        capnhatSL(p , DonHang[i]);
        cout << endl;
    }
        else if (*p == 0){
            cout<< "Het hang!" << endl;
            break;
        }
        else {
            cout << "Khong du hang!" << endl;
            break;
        }
}
return 0;
}
