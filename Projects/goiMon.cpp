#include <iostream> 

int main(){
    int luachon;
    do {
    std::cout <<"nhap bien" << std::endl;
    std::cin >> luachon;
    switch (luachon){
        case 1 : std::cout << "Ban da chon com tam" << std::endl;
        break;
        case 2 : std::cout << "Ban da chon hu tieu" << std::endl;
        break;
        case 3 : std::cout << "Tam biet va hen gap lai" << std::endl;
        break;
        default : std::cout << "Lua chon khong hop le , hay lua chon lai" << std::endl;
    }
    } while (luachon != 3);
}