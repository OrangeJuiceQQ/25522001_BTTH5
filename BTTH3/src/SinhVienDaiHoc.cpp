#include "SinhVienDaiHoc.h"

void SinhVienDaiHoc::Nhap() {
    SinhVien::Nhap();
    cin.ignore();

    cout << "Nhap ten luan van: ";
    getline(cin, TenLuanVan);

    cout << "Nhap diem luan van: ";
    cin >> DiemLuanVan;
}

void SinhVienDaiHoc::Xuat() {
    SinhVien::Xuat();

    cout << "Ten luan van: " << TenLuanVan << "\n";
    cout << "Diem luan van: " << DiemLuanVan << "\n";
}

bool SinhVienDaiHoc::TotNghiep() {
    return (TongTinChi >= 170 && DiemTrungBinh >= 5 && DiemLuanVan >= 5);
}
