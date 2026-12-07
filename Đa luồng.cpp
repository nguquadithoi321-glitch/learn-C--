#include <bits/stdc++.h>
using namespace std;


    int soDu = 1000000;
    mutex m;

    void rutTien( int soTien){

        m.lock();
        soDu = soDu - soTien;
        m.unlock();
        cout << "Da rut: " << soTien << ", Con lai: " << soDu;
        cout << endl;
    }

int main(){
    thread t1 (rutTien , 30000);
    thread t2 (rutTien , 20000);
    
    t1.join();
    t2.join();

    cout << "So du cuoi cung: " << soDu;
}