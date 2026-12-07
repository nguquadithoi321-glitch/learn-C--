#include <bits/stdc++.h>
using namespace std;

optional<double> timDiemTB(vector<int> diem){
    if (diem.size() == 0 ){
        return nullopt;
    }
    else{
        long double diemTB;
        long double tong = 0;
        for (int i = 0 ; i < diem.size() ; i++){
            tong += diem[i];
        }
        diemTB = (long double)tong/diem.size();
        return diemTB;

    }
}


int main(){
      vector<int> a = {1,4,5,7,10};
      vector<int> b;

      optional<double> result1 = timDiemTB(a);
      optional<double> result2 = timDiemTB(b);

      cout << fixed << setprecision(2);

      (result1.has_value()) ? (cout << "--Ham nay co gia tri la:"<< result1.value() << '\n' ) : (cout << "--Ham nay khong co gia tri!--" <<'\n');
      (result2.has_value()) ? (cout << "--Ham nay co gia tri la:"<< result2.value() << '\n' ) : (cout << "--Ham nay khong co gia tri!--" << '\n');

      map<string , int> sv = {{"An",10} , {"Dung",5} , {"Minh",8}};
      for (auto[k,v] : sv){
        cout << k << " co diem la:" << v << endl;
      }
}