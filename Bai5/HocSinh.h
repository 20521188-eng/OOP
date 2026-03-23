#ifndef HOCSINH_H
#define HOCSINH_H

#include <iostream>
#include <string>
using namespace std;

class HocSinh {
private:
    string hoTen;
    float diemToan;
    float diemVan;

public:
    HocSinh();
    void nhap();
    void xuat() const;
    float tinhDiemTrungBinh() const;
};

#endif
