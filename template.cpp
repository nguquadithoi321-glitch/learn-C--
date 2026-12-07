#include <bits/stdc++.h>
using namespace std;

template <typename T>
T timMin(T a , T b){
    if (a > b){
     return b;
    }
    else{
        return a;
    }
}
template <typename T>
class Ngan{
    public:
    T noiDung;
    Ngan ( T a){
        noiDung = a;
    }
    void xem(){
        cout << noiDung;
    }
};
int main(){
    Ngan<int> h1 (90);
    Ngan<string> h2 ("Den ngu");
    cout << "Gia tien: ";
    h1.xem();
    cout << endl;
    cout << "Ten san pham: ";
    h2.xem();
    cout << endl;
    cout << "So nho hon la: " << timMin(10 , 90);
    cout << endl;
    cout <<"Chuoi nho hon la: " << timMin (string("hello"),string("goodbye"));
    return 0;
}