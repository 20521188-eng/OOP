#include "PhanSo.h"
#include <iostream>
#include <cmath>
using namespace std;

PhanSo::PhanSo(int t, int m) : iTu(t), iMau(m) {
    if (iMau == 0) iMau = 1;
}

int PhanSo::TimUCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a == 0 ? 1 : a;
}

void PhanSo::Nhap() {
    cout << "Nhap tu so: ";
    while (!(cin >> iTu)) {
        cout << "Loi nhap lieu! Nhap lai so nguyen: ";
        cin.clear(); cin.ignore(10000, '\n');
    }

    do {
        cout << "Nhap mau so (khac 0): ";
        while (!(cin >> iMau)) {
            cout << "Loi nhap lieu! Nhap lai so nguyen: ";
            cin.clear(); cin.ignore(10000, '\n');
        }
        if (iMau == 0) cout << "Mau so khong hop le (phai khac 0)!\n";
    } while (iMau == 0);
}

void PhanSo::Xuat() {
    if (iMau == 1 || iTu == 0) cout << iTu;
    else if (iMau < 0) cout << -iTu << "/" << -iMau;
    else cout << iTu << "/" << iMau;
}

void PhanSo::RutGon() {
    int ucln = TimUCLN(iTu, iMau);
    iTu /= ucln;
    iMau /= ucln;
    if (iMau < 0) { iTu = -iTu; iMau = -iMau; }
}

PhanSo PhanSo::Tong(PhanSo ps) {
    PhanSo kq(iTu * ps.iMau + ps.iTu * iMau, iMau * ps.iMau);
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Hieu(PhanSo ps) {
    PhanSo kq(iTu * ps.iMau - ps.iTu * iMau, iMau * ps.iMau);
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Tich(PhanSo ps) {
    PhanSo kq(iTu * ps.iTu, iMau * ps.iMau);
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Thuong(PhanSo ps) {
    PhanSo kq(iTu * ps.iMau, iMau * ps.iTu);
    kq.RutGon();
    return kq;
}

int PhanSo::SoSanh(PhanSo ps) {
    float val1 = (float)iTu / iMau;
    float val2 = (float)ps.iTu / ps.iMau;
    if (val1 > val2) return 1;
    if (val1 < val2) return -1;
    return 0;
}
