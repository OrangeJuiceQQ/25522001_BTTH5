#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H

#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
private:
    double DiemThiTotNghiep;

public:
    void Nhap();
    void Xuat();
    bool TotNghiep();
};

#endif
