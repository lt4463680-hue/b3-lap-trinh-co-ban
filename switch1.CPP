#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main() {
    int menu, loaiXe, h;
    int donGia = 0;
    double tong;

    cout << "===== MENU =====\n";
    cout << "1. Tinh phi\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon: ";
    cin >> menu;

    switch (menu) {
        case 1:
            cout << "Loai xe (1 = xe may, 2 = o to): ";
            cin >> loaiXe;
            switch (loaiXe) {
                case 1:
                    donGia = 5000;
                    break;
                case 2:
                    donGia = 15000;
                    break;
                default:
                    donGia = 0;
                    cout << "Loai xe khong hop le\n";
            }
            if (donGia > 0) {
                cout << "Nhap so gio (1-24): ";
                cin >> h;
                if (h >= 1 && h <= 24) {
                    tong = h * donGia;
                    if (h >= 8) {
                        tong = tong * 0.9;
                        cout << "Duoc giam 10%\n";
                    }
                    cout << "Tong tien: " << tong << " dong\n";
                } else {
                    cout << "So gio khong hop le\n";
                }
            }
            break;
        case 0:
            cout << "Tam biet!\n";
            break;
        default:
            cout << "Lua chon menu khong hop le\n";
    }
    return 0;
}