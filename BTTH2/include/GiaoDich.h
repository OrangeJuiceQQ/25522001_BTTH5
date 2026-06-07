#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>
using namespace std;

class GiaoDich
{
protected:
    string MaGiaoDich;
    string NgayGiaoDich;
    double DonGia;
    double DienTich;

public:
    virtual void Nhap();
    virtual void Xuat();
    virtual double ThanhTien() = 0;

    int GetThang();
    int GetNam();

    virtual ~GiaoDich() {}
};

#endif
