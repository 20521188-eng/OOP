#include "PhanSo.h"

int main() {
    PhanSo ps1, ps2;
    cout << "--- Nhap phan so 1 ---\n";
    ps1.nhap();
    cout << "--- Nhap phan so 2 ---\n";
    ps2.nhap();

    // Bài 1: Rút gọn
    ps1.rutGon();
    ps2.rutGon();
    cout << "\nPhan so 1 rut gon: "; ps1.xuat();
    cout << "\nPhan so 2 rut gon: "; ps2.xuat();

    // Bài 2: Tìm lớn nhất
    PhanSo pMax = ps1.timMax(ps2);
    cout << "\n\nPhan so lon nhat: "; pMax.xuat();

    // Bài 3: Tổng, hiệu, tích, thương
    cout << "\n\nTong: "; ps1.cong(ps2).xuat();
    cout << "\nHieu: "; ps1.tru(ps2).xuat();
    cout << "\nTich: "; ps1.nhan(ps2).xuat();
    cout << "\nThuong: "; ps1.chia(ps2).xuat();
    cout << "\n";

    return 0;
}
