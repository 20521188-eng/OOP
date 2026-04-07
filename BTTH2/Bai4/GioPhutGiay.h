#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H

class GioPhutGiay {
private:
    int iGio, iPhut, iGiay;

public:
    GioPhutGiay(int g = 0, int p = 0, int giay = 0);
    void Nhap();
    void Xuat();
    GioPhutGiay TinhCongThemMotGiay();
};

#endif
