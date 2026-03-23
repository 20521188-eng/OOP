#include "PhanSo.h"
#include <cmath>

PhanSo::PhanSo(int t, int m) : tu(t), mau(m) {
    if (mau == 0) mau = 1;
}

int PhanSo::timUCLN(int a, int b) const {
    a = abs(a); b = abs(b);
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

void PhanSo::nhap() {
    cout << "Nhap tu so: ";
    // Xử lý chống nhập chữ cho tử số
    while (!(cin >> tu)) {
        cout << "Loi: Ban vua nhap chu! Vui long nhap mot so nguyen: ";
        cin.clear();              // Bỏ cờ báo lỗi của cin
        cin.ignore(10000, '\n');  // Dọn sạch 10000 ký tự rác hoặc đến khi gặp dấu Enter
    }

    // Xử lý chống nhập chữ VÀ chống nhập số 0 cho mẫu số
    do {
        cout << "Nhap mau so (khac 0): ";
        while (!(cin >> mau)) {
            cout << "Loi: Ban vua nhap chu! Vui long nhap mot so nguyen: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        if (mau == 0) {
            cout << "Mau so khong hop le (phai khac 0), vui long nhap lai!\n";
        }
    } while (mau == 0);
}

void PhanSo::xuat() const {
    if (mau == 1 || tu == 0) cout << tu;
    else if (mau < 0) cout << -tu << "/" << -mau;
    else cout << tu << "/" << mau;
}

void PhanSo::rutGon() {
    int ucln = timUCLN(tu, mau);
    tu /= ucln;
    mau /= ucln;
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

PhanSo PhanSo::timMax(const PhanSo& ps) const {
    if ((float)tu / mau > (float)ps.tu / ps.mau)
        return *this;
    return ps;
}

PhanSo PhanSo::cong(const PhanSo& ps) const {
    PhanSo kq(tu * ps.mau + ps.tu * mau, mau * ps.mau);
    kq.rutGon();
    return kq;
}

PhanSo PhanSo::tru(const PhanSo& ps) const {
    PhanSo kq(tu * ps.mau - ps.tu * mau, mau * ps.mau);
    kq.rutGon();
    return kq;
}

PhanSo PhanSo::nhan(const PhanSo& ps) const {
    PhanSo kq(tu * ps.tu, mau * ps.mau);
    kq.rutGon();
    return kq;
}

PhanSo PhanSo::chia(const PhanSo& ps) const {
    PhanSo kq(tu * ps.mau, mau * ps.tu);
    kq.rutGon();
    return kq;
}
