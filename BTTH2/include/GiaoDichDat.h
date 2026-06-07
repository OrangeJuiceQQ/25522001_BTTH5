#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H

#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich {
private:
    char LoaiDat;

public:
    void Nhap();
    void Xuat();
    double ThanhTien();
};

#endif
