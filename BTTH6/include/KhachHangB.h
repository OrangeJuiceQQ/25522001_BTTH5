#ifndef KHACHHANGB_H
#define KHACHHANGB_H

#include "KhachHang.h"

class KhachHangB : public KhachHang {
private:
    int SoNamThanThiet;

public:
    void Nhap(ifstream& fin);
    double TinhTien();
};

#endif
