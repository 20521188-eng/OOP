#include "GioPhutGiay.h"
#include <iostream>
#include <iomanip>
using namespace std;

GioPhutGiay::GioPhutGiay(int g, int p, int giay) : iGio(g), iPhut(p), iGiay(giay) {}

void GioPhutGiay::Nhap() {
    bool hopLe = false;
    do {
        cout << "Nhap gio phut giay (cach nhau boi khoang trang): ";
        while (!(cin >> iGio >> iPhut >> iGiay)) {
            cout << "Loi nhap lieu! Vui long nhap 3 so: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        if (iGio >= 0 && iGio <= 23 && iPhut >= 0 && iPhut <= 59 && iGiay >= 0 && iGiay <= 59) {
            hopLe = true;
        } else {
            cout << "Thoi gian khong hop le (Gio 0-23, Phut/Giay 0-59). Nhap lai!\n";
        }
    } while (!hopLe);
}

void GioPhutGiay::Xuat() {
    cout << setfill('0') << setw(2) << iGio << ":"
         << setfill('0') << setw(2) << iPhut << ":"
         << setfill('0') << setw(2) << iGiay;
}

GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
    GioPhutGiay next = *this;
    next.iGiay++;
    if (next.iGiay > 59) {
        next.iGiay = 0;
        next.iPhut++;
        if (next.iPhut > 59) {
            next.iPhut = 0;
            next.iGio++;
            if (next.iGio > 23) {
                next.iGio = 0; // Chuyen sang 00:00:00 ngay hom sau
            }
        }
    }
    return next;
}
