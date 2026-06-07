#ifndef NHANVIENVP_H
#define NHANVIENVP_H

#include <NhanVien.h>
using namespace std;

class NhanVienVP:public NhanVien
{
private:
    int SoNgayLamViec;
public:
    void Nhap();
    void Xuat();
    void TinhLuong();
};

#endif // NHANVIENVP_H
