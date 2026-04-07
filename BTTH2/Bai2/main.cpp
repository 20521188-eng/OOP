#include <iostream>
#include <cstdlib>
#include "PhanSo.h"
using namespace std;

int main() {
    PhanSo ps1, ps2;
    cout << "--- Kiem thu lop PhanSo ---\n";
    cout << "[Nhap Phan So 1]\n"; ps1.Nhap();
    cout << "[Nhap Phan So 2]\n"; ps2.Nhap();

    cout << "\nTong: "; ps1.Tong(ps2).Xuat();
    cout << "\nHieu: "; ps1.Hieu(ps2).Xuat();
    cout << "\nTich: "; ps1.Tich(ps2).Xuat();
    cout << "\nThuong: "; ps1.Thuong(ps2).Xuat();

    cout << "\n\nSo sanh: ";
    int ss = ps1.SoSanh(ps2);
    if (ss == 1) cout << "Phan so 1 LON HON Phan so 2\n";
    else if (ss == -1) cout << "Phan so 1 NHO HON Phan so 2\n";
    else cout << "Hai phan so BANG NHAU\n\n";

    system("pause");
    return 0;
}
