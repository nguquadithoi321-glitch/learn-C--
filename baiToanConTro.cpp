#include <iostream>

int main(){
    int i;
    int mang[3] = {10 , 20 , 30};
    int *p = mang;
    for ( i = 0 ; i < 3 ; i++){
        std::cout << *(p + i);
    }
}