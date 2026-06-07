#include "KhachHang.h"
#include <iostream>
using namespace std;

void KhachHang::Nhap(ifstream& fin) {
    getline(fin, TenKhachHang);
    fin >> SoLuongHang;
    fin >> DonGiaHang;
    fin.ignore();
}

void KhachHang::Xuat(ofstream& fout) {
    fout << TenKhachHang << "\n";
}
