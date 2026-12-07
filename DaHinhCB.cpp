#include <iostream>
#include <string>
using namespace std;

class DongVat{
    public:
    string ten;
    DongVat(string t){
        ten = t;
    }
    virtual void keu(){
        cout << ten << "   la dong vat, khong biet keu gi";
    }
};
class meo : public DongVat{
    public:
    meo( string a) : DongVat(a){}
        void keu() override{
            cout << ten << "  keu : meo meo";
        }
};
class vit : public DongVat{
    public:
    vit(string b) : DongVat(b){}
        void keu() override{
            cout << ten << " keu : cap cap";
    }
};
int main(){
    int i;
    DongVat*ds[3];
    ds[0] = new meo("Miu");
    ds[1] = new vit("donal");
    ds[2] = new DongVat("Ngu");
    for ( i = 0 ; i < 3 ; i++){
        ds[i] ->keu();
        cout << endl;
    }
    delete ds[0];
    delete ds[1];
    delete ds[2];
}