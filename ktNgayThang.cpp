#include <bits/stdc++.h>
using namespace std;

int main(){
      int ngay,thang,nam;
      cin >> ngay >> thang >> nam;
      
      bool a;
      if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0) ){
            a = true;
      }
      else{
            a = false;
      }
      if (nam <= 0){
            cout << "Nam khong hop le.";
      }
      if(thang < 1 || thang > 12){
            cout <<"Thang khong hop le.";
      }
      if ( nam > 0 && (thang >= 1 && thang <= 12) && a == false){
            switch(thang){
                  case 1:
                  case 3:
                  case 5:
                  case 7:
                  case 8:
                  case 10:
                  case 12:
                      if (ngay >31 || ngay <1){
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
                  case 4:
                  case 6:
                  case 9:
                  case 11:
                      if (ngay > 30 || ngay < 1){
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
                  case 2:
                      if (ngay > 28 || ngay < 1) {
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
                      
            }
      }
      else if(nam > 0 && a && (thang >= 1 && thang <= 12)){
             switch(thang){
                  case 1:
                  case 3:
                  case 5:
                  case 7:
                  case 8:
                  case 10:
                  case 12:
                      if (ngay > 31 || ngay < 1){
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
                  case 4:
                  case 6:
                  case 9:
                  case 11:
                      if (ngay > 30 || ngay < 1){
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
                  case 2:
                      if (ngay > 29 || ngay < 1) {
                        cout << ngay << "/" << thang << "/" << nam << " la ngay khong hop le.";
                        break;
                      }
                      cout << ngay << "/" << thang << "/" << nam << " la ngay hop le.";
                      break;
            }
      }
}