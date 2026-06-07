#include "KhachHangB.h"
#include <iostream>
using namespace std;

void KhachHangB::Nhap(ifstream& fin) {
    KhachHang::Nhap(fin);
    fin >> SoNamThanThiet;
    fin.ignore();
}

double KhachHangB::TinhTien() {
    double TienHang = SoLuongHang * DonGiaHang;
    double KhuyenMai = SoNamThanThiet * 0.05;

    if (KhuyenMai > 0.5)
        KhuyenMai = 0.5;

    return TienHang * (1 - KhuyenMai) + TienHang * 0.1;
}
