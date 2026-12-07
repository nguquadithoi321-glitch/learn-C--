#include <iostream>

using namespace std;

class DoUong{
    public:
     virtual void phaChe() = 0;
};
class CaPhe : public DoUong{
    public:
    void phaChe() override{
        cout << "Pha ca phe : xay hat , pha voi nuoc nong" <<endl;
    }
};
class Tra : public DoUong{
    public:
    void phaChe() override{
        cout << "Pha tra : ngam la tra voi nuoc soi" << endl;
    }
};
int main(){
    int i;
    DoUong*ds[2];
    ds[0] = new CaPhe();
    ds[1] = new Tra();
    for ( i = 0 ; i < 2 ; i++){
        ds[i] -> phaChe();
    }
    delete ds[0];
    delete ds[1];
}