#ifndef NHANVIENSX_H
#define NHANVIENSX_H

#include <NhanVien.h>
class NhanVienSX:public NhanVien
{
private:
    long long LuongCanBan;
    int SoSanPham;
public:
    void Nhap();
    void Xuat();
    void TinhLuong();
};

#endif // NHANVIENSX_H
