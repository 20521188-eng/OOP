#ifndef PHANSO_H
#define PHANSO_H

class PhanSo {
private:
    int iTu, iMau;
    int TimUCLN(int a, int b);

public:
    PhanSo(int t = 0, int m = 1);
    void Nhap();
    void Xuat();
    void RutGon();

    PhanSo Tong(PhanSo ps);
    PhanSo Hieu(PhanSo ps);
    PhanSo Tich(PhanSo ps);
    PhanSo Thuong(PhanSo ps);
    int SoSanh(PhanSo ps);
};

#endif
