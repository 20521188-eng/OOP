#include <iostream>
#include <cstdlib>
#include "GioPhutGiay.h"
using namespace std;

int main() {
    GioPhutGiay time;
    cout << "--- Kiem thu lop GioPhutGiay ---\n";
    time.Nhap();

    cout << "Thoi gian hien tai: ";
    time.Xuat();
    cout << "\n";

    GioPhutGiay nextTime = time.TinhCongThemMotGiay();
    cout << "Thoi gian sau 1 giay: ";
    nextTime.Xuat();
    cout << "\n\n";

    system("pause");
    return 0;
}
