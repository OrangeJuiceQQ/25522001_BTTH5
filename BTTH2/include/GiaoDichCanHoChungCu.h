#ifndef GIAODICHCANHOCHUNGCU_H
#define GIAODICHCANHOCHUNGCU_H

#include "GiaoDich.h"

class GiaoDichCanHoChungCu: public GiaoDich {
private:
    string MaCan;
    int ViTriTang;

public:
    void Nhap();
    void Xuat();
    double ThanhTien();
};

#endif // GIAODICHCANHOCHUNGCU_H
