#include <iostream>

void hoandoi( int *a , int *b){
    int tam = 0;
    tam = *a;
    *a = *b;
    *b = tam;
    std::cout <<  *a << "   " << *b;
}
int main(){
    int c,d;
    std::cout << "Nhap so c" << std::endl;
    std::cin >> c;
    std::cout << "Nhap so d" << std::endl;
    std::cin >> d;
    hoandoi (&c , &d);
}