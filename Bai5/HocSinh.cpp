#include "HocSinh.h"
#include <iomanip>
#include <limits>
HocSinh::HocSinh() : hoTen(""), diemToan(0), diemVan(0) {}

void HocSinh::nhap() {
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    do {
        cout << "Nhap diem toan (0-10): ";
        while (!(cin >> diemToan)) {
            cout << "Du lieu khong hop le! Vui long nhap so: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        if (diemToan < 0 || diemToan > 10) cout << "Diem phai tu 0 den 10. Nhap lai!\n";
    } while (diemToan < 0 || diemToan > 10);

    do {
        cout << "Nhap diem van (0-10): ";
        while (!(cin >> diemVan)) {
            cout << "Du lieu khong hop le! Vui long nhap so: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        if (diemVan < 0 || diemVan > 10) cout << "Diem phai tu 0 den 10. Nhap lai!\n";
    } while (diemVan < 0 || diemVan > 10);

    // Dọn dẹp bộ đệm sau khi nhập số xong để tránh ảnh hưởng đến các lệnh getline sau này (nếu có)
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
float HocSinh::tinhDiemTrungBinh() const {
    return (diemToan + diemVan) / 2.0f;
}

void HocSinh::xuat() const {
    cout << "Ho ten: " << hoTen << "\n";
    cout << "Diem Toan: " << diemToan << "\n";
    cout << "Diem Van: " << diemVan << "\n";
    cout << "Diem Trung Binh: " << fixed << setprecision(2) << tinhDiemTrungBinh() << "\n";
}
