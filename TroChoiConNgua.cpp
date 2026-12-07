#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

const int DICH = 20; // Số bước cần đi để chiến thắng

void inDuong(int buoc, int gioiHan) {
    // In số bước đã đi bằng ký hiệu '=' và ngựa '>'
    for (int i = 0; i < buoc; i++) cout << "=";
    cout << ">";
    for (int i = buoc; i < gioiHan; i++) cout << " ";
}

int main() {
    srand((unsigned int)time(0));

    int buoc[3] = {0, 0, 0}; // số bước đi của 3 con ngựa
    string ten[3] = {"Ngua A", "Ngua B", "Ngua C"};
    int nguoiThang = -1;
    int luot = 0;

    cout << "=== TRO CHOI DUA NGUA ===\n";
    cout << "Dich den: " << DICH << " buoc\n\n";

    while (nguoiThang == -1) {
        luot++;
        cout << "--- Luot " << luot << " ---\n";

        for (int i = 0; i < 3; i++) {
            int diChuyen = rand() % 5 + 1; // ngẫu nhiên từ 1 đến 5
            buoc[i] += diChuyen;
            if (buoc[i] > DICH) buoc[i] = DICH; // không vượt quá đích

            cout << ten[i] << " [";
            inDuong(buoc[i], DICH);
            cout << "] " << buoc[i] << "/" << DICH
                 << "  (+" << diChuyen << ")\n";
        }
        cout << endl;

        // Kiểm tra xem có ngựa nào về đích chưa
        for (int i = 0; i < 3; i++) {
            if (buoc[i] >= DICH) {
                nguoiThang = i;
                break;
            }
        }
    }

    cout << "*******************************\n";
    cout << "  " << ten[nguoiThang] << " CHIEN THANG!\n";
    cout << "*******************************\n";

    return 0;
}