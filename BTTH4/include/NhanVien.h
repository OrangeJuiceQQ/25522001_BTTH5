#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien {
protected:
    string MaNV;
    string HoTen;
    int Tuoi;
    string SDT;
    string Email;
    double LuongCoBan;

public:
    virtual void Nhap();
    virtual void Xuat();
    virtual double TinhLuong() = 0;

    virtual ~NhanVien() {}
};

#endif
