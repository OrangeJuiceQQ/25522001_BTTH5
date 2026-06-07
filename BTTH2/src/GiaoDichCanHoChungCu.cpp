#include "GiaoDichCanHoChungCu.h"
#include <iostream>
#include <iomanip>
using namespace std;

void GiaoDichCanHoChungCu::Nhap() {
    GiaoDich::Nhap();

    cout << "Nhap ma can: ";
    cin >> MaCan;

    cout << "Nhap vi tri tang: ";
    cin >> ViTriTang;
}

void GiaoDichCanHoChungCu::Xuat() {
    GiaoDich::Xuat();

    cout << "Ma can: " << MaCan << "\n";
    cout << "Vi tri tang: " << ViTriTang << "\n";
    cout << "Thanh tien: " << fixed << setprecision(1) << ThanhTien() << "\n";
}

double GiaoDichCanHoChungCu::ThanhTien() {
    if (ViTriTang == 1)
        return DienTich * DonGia * 2;

    if (ViTriTang >= 15)
        return DienTich * DonGia * 1.2;

    return DienTich * DonGia;
}
