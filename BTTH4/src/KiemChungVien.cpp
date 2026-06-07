#include "KiemChungVien.h"
#include <iostream>
#include <iomanip>
using namespace std;

void KiemChungVien::Nhap() {
    NhanVien::Nhap();

    cout << "Nhap so loi phat hien: ";
    cin >> SoLoiPhatHien;
}

double KiemChungVien::TinhLuong() {
    return LuongCoBan + SoLoiPhatHien * 50000;
}

void KiemChungVien::Xuat() {
    NhanVien::Xuat();

    cout << "\nSo loi phat hien: " << SoLoiPhatHien;
    cout << "\nLuong tong: " << fixed << setprecision(0) << TinhLuong();
    cout << "\n";
}
