#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc {
private:
    double iThuc, iAo;

public:
    SoPhuc(double t = 0, double a = 0);
    void Nhap();
    void Xuat();

    SoPhuc Tong(SoPhuc sp);
    SoPhuc Hieu(SoPhuc sp);
    SoPhuc Tich(SoPhuc sp);
    SoPhuc Thuong(SoPhuc sp);
};

#endif
