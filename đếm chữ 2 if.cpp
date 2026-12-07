#include <iostream>
#include <string>
int main(){
    int i,a = 0;
    std::string ten;
    std::cout << "Nhap ten" << std::endl;
    std:: getline(std::cin , ten);
    for ( i = 0 ; i < ten.length() ; i++){
        if (ten[i] == 'a' || ten[i] == 'A' ){
            a++;
        }
    }
    std::cout <<"so chu a la" << a ;
}