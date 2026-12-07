#include <bits/stdc++.h>
using namespace std;

int main(){
    int k,n;

    cout << "Nhap do dai mang l1:  " << '\n';
    cin >> k;
    vector<int> l1(k);
    cout << "Nhap do dai mang l2:  " << '\n';
    cin >> n;
    vector<int> l2(n);

    for ( int i = 0 ; i < k ; i++){
        cout << "Nhap phan tu cua l1: " << '\n';
        cin >> l1[i];
    }

    for ( int z = 0 ; z < n ; z++){
        cout << "Nhap phan tu cua l2: " << '\n';
        cin >> l2[z];
    }

    long long y = 0 ;
    long long p = 1;
    for ( int i = 0 ; i < k ; i++){
        y += l1[i]*p ; 
        p*=10;
    }

    long long j = 0; 
    long long m = 1;
    for ( int i = 0 ; i < n ; i++){
        j += l2[i]*m ; 
        m*=10;
    }


    long long o = y + j;
    
    int max;
    if ( n < k){
        max  = k;
    }
    else{
       max = n;
    }

    vector<int> boo;

    do {
        boo.push_back(o % 10);
        o /= 10;
    } while (o > 0);

    for ( int i = 0 ; i < boo.size() ; i++){
         cout<< boo[i];
        
    }
}