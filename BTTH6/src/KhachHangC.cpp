#include "KhachHangC.h"

double KhachHangC::TinhTien() {
    double TienHang = SoLuongHang * DonGiaHang;
    return TienHang * 0.5 + TienHang * 0.1;
}
