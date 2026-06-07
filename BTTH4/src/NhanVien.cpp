#include "NhanVien.h"
#include <iostream>
#include <iomanip>
using namespace std;

void NhanVien::Nhap()
{
    cin.ignore();

    cout << "Nhap ma nhan vien: ";
    getline(cin, MaNV);

    cout << "Nhap ho ten: ";
    getline(cin, HoTen);

    cout << "Nhap tuoi: ";
    cin >> Tuoi;
    cin.ignore();

    cout << "Nhap SDT: ";
    getline(cin, SDT);

    cout << "Nhap email: ";
    getline(cin, Email);

    cout << "Nhap luong co ban: ";
    cin >> LuongCoBan;
}

void NhanVien::Xuat() {
    cout << MaNV << " - " << HoTen << " - " << Tuoi << " tuoi";
    cout << "\nSDT: " << SDT;
    cout << "\nEmail: " << Email;
    cout << "\nLuong co ban: " << fixed << setprecision(0) << LuongCoBan;
}
