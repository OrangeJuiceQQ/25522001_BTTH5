#include "GiaoDich.h"
#include <iostream>
#include <string>
using namespace std;
void GiaoDich::Nhap() {
    cout << "Nhap ma giao dich: ";
    cin >> MaGiaoDich;

    cout << "Nhap ngay giao dich (dd/mm/yyyy): ";
    cin >> NgayGiaoDich;

    cout << "Nhap don gia: ";
    cin >> DonGia;

    cout << "Nhap dien tich: ";
    cin >> DienTich;
}

void GiaoDich::Xuat() {
    cout << "Ma giao dich: " << MaGiaoDich << "\n";
    cout << "Ngay giao dich: " << NgayGiaoDich << "\n";
    cout << "Don gia: " << DonGia << "\n";
    cout << "Dien tich: " << DienTich << "\n";
}

int GiaoDich::GetThang() {
    string s = NgayGiaoDich.substr(3, 2);
    int Thang = int(s[0]-'0') * 10 + (s[1]-'0');
    return Thang;
}
int GiaoDich::GetNam() {
    string s = NgayGiaoDich.substr (6, 4);
    int Nam = 0;
    for (int i = 0; i < 4; i ++)
        Nam = Nam * 10 + (s[i]-'0');
    return Nam;
}
