#include "LapTrinhVien.h"
#include <iostream>
#include <iomanip>
using namespace std;

void LapTrinhVien::Nhap() {
    NhanVien::Nhap();

    cout << "Nhap so gio lam them: ";
    cin >> SoGioLamThem;
}

double LapTrinhVien::TinhLuong() {
    return LuongCoBan + SoGioLamThem * 200000;
}

void LapTrinhVien::Xuat() {
    NhanVien::Xuat();

    cout << "\nSo gio lam them: " << SoGioLamThem;
    cout << "\nLuong tong: " << fixed << setprecision(0) << TinhLuong();
    cout << "\n";
}
