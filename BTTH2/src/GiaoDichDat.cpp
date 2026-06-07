#include "GiaoDichDat.h"
#include <iostream>
#include <iomanip>
using namespace std;

void GiaoDichDat::Nhap() {
    GiaoDich::Nhap();

    cout << "Loai dat (A/B/C): ";
    cin >> LoaiDat;
}

void GiaoDichDat::Xuat() {
    GiaoDich::Xuat();

    cout << "Loai dat: " << LoaiDat << "\n";
    cout << "Thanh tien: " << fixed << setprecision(1) << ThanhTien() << "\n";
}

double GiaoDichDat::ThanhTien() {
    if (LoaiDat == 'A')
        return DienTich * DonGia * 1.5;

    return DienTich * DonGia;
}
