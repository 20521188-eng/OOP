#include "SoPhuc.h"
#include <iostream>
using namespace std;

SoPhuc::SoPhuc(double t, double a) : iThuc(t), iAo(a) {}

void SoPhuc::Nhap() {
    cout << "Nhap phan thuc: ";
    while (!(cin >> iThuc)) {
        cout << "Loi nhap lieu! Nhap lai so: ";
        cin.clear(); cin.ignore(10000, '\n');
    }
    cout << "Nhap phan ao: ";
    while (!(cin >> iAo)) {
        cout << "Loi nhap lieu! Nhap lai so: ";
        cin.clear(); cin.ignore(10000, '\n');
    }
}

void SoPhuc::Xuat() {
    if (iAo >= 0) cout << iThuc << " + " << iAo << "i";
    else cout << iThuc << " - " << -iAo << "i";
}

SoPhuc SoPhuc::Tong(SoPhuc sp) {
    return SoPhuc(iThuc + sp.iThuc, iAo + sp.iAo);
}

SoPhuc SoPhuc::Hieu(SoPhuc sp) {
    return SoPhuc(iThuc - sp.iThuc, iAo - sp.iAo);
}

SoPhuc SoPhuc::Tich(SoPhuc sp) {
    double thucMoi = iThuc * sp.iThuc - iAo * sp.iAo;
    double aoMoi = iThuc * sp.iAo + iAo * sp.iThuc;
    return SoPhuc(thucMoi, aoMoi);
}

SoPhuc SoPhuc::Thuong(SoPhuc sp) {
    double mauSo = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo;
    if (mauSo == 0) {
        cout << "\n[Loi] Khong the chia cho 0. Tra ve chinh no.";
        return *this;
    }
    double thucMoi = (iThuc * sp.iThuc + iAo * sp.iAo) / mauSo;
    double aoMoi = (iAo * sp.iThuc - iThuc * sp.iAo) / mauSo;
    return SoPhuc(thucMoi, aoMoi);
}
