#include "NhanVien.h"
#include <iostream>
using namespace std;

void NhanVien::Nhap() {
    cin.ignore();
    cout << "Nhap ho ten: ";
    cin.getline (HoTen, 50);
    cout << "Nhap ngay sinh(dd/mm/yyyy): ";
    cin.getline (NgaySinh, 15);
}
void NhanVien::Xuat() {
    cout << HoTen << " | " << NgaySinh << " | Luong: " << Luong << "\n";
}
long long NhanVien::getLuong() {
    return Luong;
}
char* NhanVien::getNgaySinh() {
    return NgaySinh;
}
