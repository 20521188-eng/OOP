#include "Ngay.h"
#include <limits>
Ngay::Ngay(int d, int m, int y) : ngay(d), thang(m), nam(y) {}

bool Ngay::kiemTraNamNhuan(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int Ngay::soNgayTrongThang(int m, int y) const {
    int ngayThang[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && kiemTraNamNhuan(y)) return 29;
    return ngayThang[m - 1];
}

bool Ngay::kiemTraNgayHopLe() const {
    if (nam < 1 || thang < 1 || thang > 12) return false;
    if (ngay < 1 || ngay > soNgayTrongThang(thang, nam)) return false;
    return true;
}

void Ngay::nhap() {
    do {
        cout << "Nhap ngay thang nam (cach nhau boi dau cach): ";

        // Kiểm tra xem có nhập đúng 3 số không
        while (!(cin >> ngay >> thang >> nam)) {
            cout << "Du lieu khong hop le! Vui long nhap 3 so nguyen: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        if (!kiemTraNgayHopLe()) {
            cout << "Ngay/thang/nam khong ton tai vui long nhap lai!\n";
        }
    } while (!kiemTraNgayHopLe());
}
void Ngay::xuat() const {
    cout << ngay << "/" << thang << "/" << nam;
}

Ngay Ngay::timNgayKeTiep() const {
    Ngay next = *this;
    next.ngay++;
    if (next.ngay > soNgayTrongThang(next.thang, next.nam)) {
        next.ngay = 1;
        next.thang++;
        if (next.thang > 12) {
            next.thang = 1;
            next.nam++;
        }
    }
    return next;
}
