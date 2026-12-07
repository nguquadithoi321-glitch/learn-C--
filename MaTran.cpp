#include <iostream>

int main(){
    int i,j ;
    float diemtb;
    float diemtong = 0;
    float bangDiem[3][2];
         for ( i = 0 ; i < 3 ; i++){
            for ( j = 0 ; j < 2 ; j++){
                std::cout << "Nhap diem hoc sinh" << i  << std::endl;
                std::cin >> bangDiem[i][j];
            }
             diemtong = diemtong + bangDiem[i][1];
            std::cout << std::endl;
         }
         for ( i = 0 ; i < 3 ; i++){
            for ( j = 0 ; j < 2 ; j++){
                std::cout << bangDiem[i][j] << "    " ;
            }
            std::cout << std::endl;
         }
        diemtb = diemtong/3;
        std::cout << diemtb ; 
}