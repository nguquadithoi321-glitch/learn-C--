#include <iostream>
#include <memory>
#include <string>
using namespace std;

class Sach{
    public:
    string tenSach;
    Sach ( string t){
        tenSach = t;
    }
    void hienthi(){
        cout << tenSach;
    }
};
int main(){
    shared_ptr<Sach> s1 = make_shared<Sach> ("Doc Vac Nao Duong");
    cout << "So ng dau tien: " << s1.use_count();
    cout << endl;
    shared_ptr <Sach> s2 = s1;
    cout << "So ng sau: " << s2.use_count();
    cout << endl;
    cout << "Ten sach la: ";
    s2 -> hienthi();
}

