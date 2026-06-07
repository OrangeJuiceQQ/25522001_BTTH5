#include "NhanVienVP.h"
#include <iostream>
using namespace std;

void NhanVienVP::Nhap() {
    NhanVien::Nhap();
    cout << "Nhap so ngay lam viec: ";
    cin >> SoNgayLamViec;
}
void NhanVienVP::Xuat() {
    NhanVien::Xuat();
}
void NhanVienVP::TinhLuong() {
    Luong = SoNgayLamViec * 100000;
}
