#include <bits/stdc++.h>
using namespace std;

int main(){
    double a, b, c;
    cout << "Giai phuong trinh trung phuong: ax^4 + bx^2 + c = 0 \n";

    cout << "Nhap he so a: " << '\n';
    cin >> a;
    cout << "Nhap he so b: " << '\n';
    cin >> b;
    cout << "Nhap he so c: " << '\n';
    cin >> c;

    // Truong hop suy bien: a = 0 -> khong con la pt trung phuong
    if (a == 0) {
        if (b == 0) {
            if (c == 0)
                cout << "Phuong trinh co vo so nghiem\n";
            else
                cout << "Phuong trinh vo nghiem\n";
        } else {
            // bx^2 + c = 0  =>  x^2 = -c/b
            double t = -c / b;
            if (t < 0)
                cout << "Phuong trinh vo nghiem\n";
            else if (t == 0)
                cout << "Phuong trinh co nghiem kep x = 0\n";
            else
                cout << "Phuong trinh co 2 nghiem: x1 = " << sqrt(t)
                     << ", x2 = " << -sqrt(t) << '\n';
        }
        return 0;
    }

    // Dat t = x^2 (dieu kien t >= 0)
    // Dua ve phuong trinh bac 2: a*t^2 + b*t + c = 0
    double delta = b*b - 4*a*c;

    vector<double> nghiemX; // tap nghiem x cua pt goc

    if (delta < 0) {
        cout << "Phuong trinh vo nghiem\n";
        return 0;
    }

    if (delta == 0) {
        double t = -b / (2*a);
        if (t > 0) {
            nghiemX.push_back(sqrt(t));
            nghiemX.push_back(-sqrt(t));
        } else if (t == 0) {
            nghiemX.push_back(0);
        }
        // t < 0 -> loai, khong lay nghiem x
    } else {
        double t1 = (-b + sqrt(delta)) / (2*a);
        double t2 = (-b - sqrt(delta)) / (2*a);

        for (double t : {t1, t2}) {
            if (t > 0) {
                nghiemX.push_back(sqrt(t));
                nghiemX.push_back(-sqrt(t));
            } else if (t == 0) {
                nghiemX.push_back(0);
            }
        }
    }

    if (nghiemX.empty()) {
        cout << "Phuong trinh vo nghiem\n";
    } else {
        sort(nghiemX.begin(), nghiemX.end());
        cout << "Phuong trinh co cac nghiem la:\n";
        for (double x : nghiemX)
            cout << "x = " << x << '\n';
    }

    return 0;
}