#include <iostream>

int main(){
    int mang[5];
    int i,a;
    int *p = mang;
    for ( i = 0 ; i < 5 ; i++){
    std::cout << "Hay nhap so" << std::endl;
    std::cin >> mang[i];
}
      int max = *p;
    for (a = 0 ; a < 5 ; a++){
    if (*(p + a) > max ){
        max = *(p + a);
    }
}
std:: cout << max;
}