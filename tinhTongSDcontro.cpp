#include <iostream>

int tinhTong( int n , int *a){
     int i;
     int tong = 0;
     for ( i = 0 ; i < n ; i++){
        tong = tong + *(a+i) ;
     }
     return tong;
}
int main(){
    int tong;
    int m;
    int z;
    std::cout << "Nhap so m" << std::endl;
    std::cin >> m;
    int *n = new int[m];
    for ( z = 0 ; z < m ; z++){
    std::cout << "Nhap mang" << std::endl;
    std:: cin >> *(n + z);
}
    tong = tinhTong(m , n);
    std:: cout << tong;
    delete[] n;
}