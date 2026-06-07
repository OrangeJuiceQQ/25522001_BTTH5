#include "SinhVienCaoDang.h"
#include <iostream>
using namespace std;

void SinhVienCaoDang::Nhap() {
    SinhVien::Nhap();
    cout << "Nhap diem thi tot nghiep: ";
    cin >> DiemThiTotNghiep;
}

void SinhVienCaoDang::Xuat() {
    SinhVien::Xuat();
    cout << "Diem thi tot nghiep: " << DiemThiTotNghiep << "\n";
}

bool SinhVienCaoDang::TotNghiep() {
    return (TongTinChi >= 120 && DiemTrungBinh >= 5 && DiemThiTotNghiep >= 5);
}
