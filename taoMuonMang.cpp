#include <iostream>

int main (){
int n,i;
int a;
    std::cout <<"nhap so" << std::endl;
    std::cin >> n ;
int *p = new int [n];
  for ( i = 0 ; i < n ; i++){
     std::cout << "Nhap mang" << std::endl;
     std::cin >> *(p+i);
}
  for ( a = 0 ; a < n ; a++ ){
     std::cout << *(p+a) << std::endl;
}
delete [] p;
}