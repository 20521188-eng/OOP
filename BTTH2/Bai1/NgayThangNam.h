#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H

class NgayThangNam {
private:
    int iNgay, iThang, iNam;

    bool KiemTraNamNhuan(int nam);
    int SoNgayTrongThang(int thang, int nam);

public:
    NgayThangNam(int d = 1, int m = 1, int y = 1);
    void Nhap();
    void Xuat();
    NgayThangNam NgayThangNamTiepTheo();
};

#endif
