#ifndef NGAY_H
#define NGAY_H

#include <iostream>
using namespace std;

class Ngay {
private:
    int ngay, thang, nam;
    bool kiemTraNamNhuan(int y) const;
    int soNgayTrongThang(int m, int y) const;
    bool kiemTraNgayHopLe() const;

public:
    Ngay(int d = 1, int m = 1, int y = 1);
    void nhap();
    void xuat() const;
    Ngay timNgayKeTiep() const;
};

#endif
