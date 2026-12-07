#include <iostream>
#include <string>
using namespace std;

int main(){
    string ten;
    cout << " Vui long nhap 1 cau" << endl;
    getline( cin , ten);
    cout << "do dai cua cau la  " << ten.size() << "ky tu" << endl;
    if ( ten.find("C++") != string::npos){   // Khong tim thay thi tra ve string::npos
        cout << "C++ co trong cau " << endl;
    }
    else {
        cout << "khong co trong cau" << endl;
    }
    cout << ten.substr(0 , 5);      // Liet ke 5 phan tu dau tien
    ten += "!";   // them phan tu vao ten
}