#include "NgayThangNam.h"
#include <iostream>
using namespace std;

NgayThangNam::NgayThangNam(int d, int m, int y) : iNgay(d), iThang(m), iNam(y) {}

bool NgayThangNam::KiemTraNamNhuan(int nam) {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}

int NgayThangNam::SoNgayTrongThang(int thang, int nam) {
    int ngayThang[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (thang == 2 && KiemTraNamNhuan(nam)) return 29;
    return ngayThang[thang - 1];
}

void NgayThangNam::Nhap() {
    bool hopLe = false;
    do {
        cout << "Nhap ngay thang nam (cach nhau boi khoang trang): ";
        while (!(cin >> iNgay >> iThang >> iNam)) {
            cout << "Loi nhap lieu! Vui long nhap 3 so: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        if (iNam >= 1 && iThang >= 1 && iThang <= 12 && iNgay >= 1 && iNgay <= SoNgayTrongThang(iThang, iNam)) {
            hopLe = true;
        } else {
            cout << "Ngay thang nam khong hop le, vui long nhap lai!\n";
        }
    } while (!hopLe);
}

void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
    NgayThangNam next = *this;
    next.iNgay++;
    if (next.iNgay > SoNgayTrongThang(next.iThang, next.iNam)) {
        next.iNgay = 1;
        next.iThang++;
        if (next.iThang > 12) {
            next.iThang = 1;
            next.iNam++;
        }
    }
    return next;
}
