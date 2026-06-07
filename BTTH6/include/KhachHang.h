#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class KhachHang {
protected:
    string TenKhachHang;
    int SoLuongHang;
    double DonGiaHang;

public:
    virtual void Nhap(ifstream& fin);
    virtual void Xuat(ofstream& fout);
    virtual double TinhTien() = 0;

    virtual ~KhachHang() {}
};

#endif
