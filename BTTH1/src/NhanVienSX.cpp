#include "NhanVienSX.h"
#include <iostream>

using namespace std;

void NhanVienSX::Nhap() {
    NhanVien::Nhap();
    cout << "Nhap luong can ban: ";
    cin >> LuongCanBan;
    cout << "Nhap so san pham: ";
    cin >> SoSanPham;
}
void NhanVienSX::Xuat() {
    NhanVien::Xuat();
}
void NhanVienSX::TinhLuong() {
    Luong = LuongCanBan + SoSanPham * 5000;
}
