#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien {
protected:
    string MSSV;
    string HoTen;
    string DiaChi;
    int TongTinChi;
    double DiemTrungBinh;

public:
    virtual void Nhap();
    virtual void Xuat();
    virtual bool TotNghiep() = 0;

    double GetDiemTrungBinh();
};

#endif
