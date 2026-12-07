#include <iostream>
#include <string>

struct vuKhi{
    std::string tenVuKhi;
    int tuoi;
    double diemSo;
};
 int main(){
    int i,a;
     vuKhi hocsinh[3];
     for (i = 0 ; i <= 2 ; i++){
     std::cout <<"Nhap tuoi" << std::endl;
     std::cin >> hocsinh[i].tuoi;
     std::cin.ignore();
     std::cout <<"Nhap ten" << std::endl;
     std::getline(std::cin , hocsinh[i].tenVuKhi);
     std::cout <<"Nhap diem" << std::endl;
     std::cin >> hocsinh[i].diemSo;
     std::cin.ignore();
     }
     for ( a = 0 ; a<=2 ; a++){
     std::cout <<"Thong tin hoc sinh" << a << "la" << std::endl;
     std::cout << hocsinh[a].tenVuKhi << std::endl;
     std::cout << hocsinh[a].diemSo << std::endl;
     std::cout << hocsinh[a].tuoi << std::endl;
     }
 }