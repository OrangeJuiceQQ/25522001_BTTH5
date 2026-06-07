#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H

#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien
{
private:
    string TenLuanVan;
    double DiemLuanVan;

public:
    void Nhap();
    void Xuat();
    bool TotNghiep();
};

#endif
