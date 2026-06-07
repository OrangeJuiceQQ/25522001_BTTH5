#include "GiaoDichNhaPho.h"
#include <iostream>
#include <iomanip>
using namespace std;

void GiaoDichNhaPho::Nhap() {
    GiaoDich::Nhap();

    cin.ignore();

    cout << "Loai nha (cao cap/thuong): ";
    getline(cin, LoaiNha);

    cout << "Dia chi: ";
    getline(cin, DiaChi);
}

void GiaoDichNhaPho::Xuat() {
    GiaoDich::Xuat();

    cout << "Loai nha: " << LoaiNha << "\n";
    cout << "Dia chi: " << DiaChi << "\n";
    cout << "Thanh tien: " << fixed << setprecision(1) << ThanhTien() << "\n";
}

double GiaoDichNhaPho::ThanhTien() {
    if (LoaiNha == "thuong")
        return DienTich * DonGia * 0.9;

    return DienTich * DonGia;
}
