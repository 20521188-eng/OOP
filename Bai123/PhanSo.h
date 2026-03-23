#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>
using namespace std;

class PhanSo {
private:
    int tu;
    int mau;
    int timUCLN(int a, int b) const;

public:
    PhanSo(int t = 0, int m = 1);
    void nhap();
    void xuat() const;
    void rutGon();

    PhanSo timMax(const PhanSo& ps) const;

    PhanSo cong(const PhanSo& ps) const;
    PhanSo tru(const PhanSo& ps) const;
    PhanSo nhan(const PhanSo& ps) const;
    PhanSo chia(const PhanSo& ps) const;
};

#endif
