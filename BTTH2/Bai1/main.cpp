#include <iostream>
#include <cstdlib>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam date;
    cout << "--- Kiem thu lop NgayThangNam ---\n";
    date.Nhap();

    cout << "Ngay hien tai: ";
    date.Xuat();
    cout << "\n";

    NgayThangNam nextDate = date.NgayThangNamTiepTheo();
    cout << "Ngay tiep theo: ";
    nextDate.Xuat();
    cout << "\n\n";

    system("pause");
    return 0;
}
