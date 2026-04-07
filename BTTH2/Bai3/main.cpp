#include <iostream>
#include <cstdlib>
#include "SoPhuc.h"
using namespace std;

int main() {
    SoPhuc sp1, sp2;
    cout << "--- Kiem thu lop SoPhuc ---\n";
    cout << "[Nhap So Phuc 1]\n"; sp1.Nhap();
    cout << "[Nhap So Phuc 2]\n"; sp2.Nhap();

    cout << "\nTong: "; sp1.Tong(sp2).Xuat();
    cout << "\nHieu: "; sp1.Hieu(sp2).Xuat();
    cout << "\nTich: "; sp1.Tich(sp2).Xuat();
    cout << "\nThuong: "; sp1.Thuong(sp2).Xuat();
    cout << "\n\n";

    system("pause");
    return 0;
}
