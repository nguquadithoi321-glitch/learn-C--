#include <iostream>
#include <string>
int main(){
    int i;
    std::string ten;
    std::cout << "Nhap ten" << std::endl;
    std::getline(std::cin , ten);
    for ( i = ten.length() - 1 ; i >= 0 ; i-- ){
        std::cout << ten[i];
    }
    return 0;
}