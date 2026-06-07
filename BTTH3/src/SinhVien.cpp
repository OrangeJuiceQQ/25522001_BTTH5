#include "SinhVien.h"
#include <iostream>
using namespace std;

void SinhVien::Nhap() {
    cin.ignore();

    cout << "Nhap MSSV: ";
    getline(cin, MSSV);

    cout << "Nhap ho ten: ";
    getline(cin, HoTen);

    cout << "Nhap dia chi: ";
    getline(cin, DiaChi);

    cout << "Nhap tong tin chi: ";
    cin >> TongTinChi;

    cout << "Nhap diem trung binh: ";
    cin >> DiemTrungBinh;
}

void SinhVien::Xuat() {
    cout << MSSV << " - " << HoTen << " - " << DiaChi << "\n";
    cout << "Tong tin chi: " << TongTinChi << "\n";
    cout << "Diem TB: " << DiemTrungBinh << "\n";
}

double SinhVien::GetDiemTrungBinh() {
    return DiemTrungBinh;
}
