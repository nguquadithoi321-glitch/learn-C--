#include <iostream>
#include <string>

struct vuKhi{
    std::string tenVuKhi;
    int tuoi;
    double diemSo;
};
 int main(){
     vuKhi a;
     std::cout <<"Nhap tuoi" << std::endl;
     std::cin >> a.tuoi;
     std::cin.ignore();
     std::cout <<"Nhap ten" << std::endl;
     std::getline(std::cin , a.tenVuKhi);
     std::cout <<"Nhap diem" << std::endl;
     std::cin >> a.diemSo;
     std::cout <<"Thong tin hoc sinh la" << std::endl;
     std::cout << a.tenVuKhi << std::endl;
     std::cout << a.diemSo << std::endl;
     std::cout << a.tuoi << std::endl;
}