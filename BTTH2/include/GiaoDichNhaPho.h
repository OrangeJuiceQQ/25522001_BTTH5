#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H

#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
private:
    string LoaiNha;
    string DiaChi;

public:
    void Nhap();
    void Xuat();
    double ThanhTien();
};

#endif
