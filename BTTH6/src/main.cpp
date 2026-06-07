#include <iostream>
#include <fstream>
#include <iomanip>

#include "KhachHang.h"
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

#define MAX 300

using namespace std;

int main()
{
    ifstream fin("XYZ.INP");
    ofstream fout("XYZ.OUT");

    KhachHang* ds[MAX];

    int x, y, z;
    int n = 0;

    fin >> x >> y >> z;
    fin.ignore();

    for (int i = 0; i < x; i++) {
        ds[n] = new KhachHangA;
        ds[n++]->Nhap(fin);
    }

    for (int i = 0; i < y; i++) {
        ds[n] = new KhachHangB;
        ds[n++]->Nhap(fin);
    }

    for (int i = 0; i < z; i++) {
        ds[n] = new KhachHangC;
        ds[n++]->Nhap(fin);
    }
    fout << x << " " << y << " " << z << "\n";
    double TongTien = 0;
    for (int i = 0; i < n; i++) {
        ds[i]->Xuat(fout);
        fout << fixed << setprecision(0) << ds[i]->TinhTien() << "\n";
        if (i == x-1 || i == x+y-1 || i == x+y+z-1)
            fout << "\n";
        TongTien += ds[i]->TinhTien();
    }

    fout << fixed << setprecision(0) << TongTien;

    for (int i = 0; i < n; i++)
        delete ds[i];

    fin.close();
    fout.close();
    return 0;
}
