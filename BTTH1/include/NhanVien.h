#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
using namespace std;

class NhanVien
{
protected:
    char HoTen[50];
    char NgaySinh[15];
    long long Luong;

public:
    virtual void Nhap();
    virtual void Xuat();
    virtual void TinhLuong() = 0;

    long long getLuong ();
    char* getNgaySinh();
};

#endif // NHANVIEN_H
