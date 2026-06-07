#include <iostream>
#include <iomanip>
#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

#define MAX 20

using namespace std;

int main() {
    NhanVien* ds[MAX];
    int n;

    int SoLTV = 0;
    int SoKCV = 0;

    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    cout << "1. Lap trinh vien";
    cout << "\n2. Kiem chung vien\n";
    for (int i = 0; i < n; i++) {
        cout << "\n- Nhap nhan vien thu " << i+1 << ":\n";
        int loai;
        cout << "Nhap loai nhan vien: ";
        cin >> loai;

        if (loai == 1) {
            ds[i] = new LapTrinhVien;
        }
        else {
            ds[i] = new KiemChungVien;
        }
        ds[i]->Nhap();
    }

    cout << "\n-- Danh sach Lap trinh vien --\n";
    for (int i = 0; i < n; i++) {
        if (dynamic_cast<LapTrinhVien*>(ds[i]) != NULL) {
            ds[i]->Xuat();
            cout << "\n";
        }
    }

    cout << "-- Danh sach Kiem chung vien --\n";
    for (int i = 0; i < n; i++) {
        if (dynamic_cast<KiemChungVien*>(ds[i]) != NULL) {
            ds[i]->Xuat();
            cout << "\n";
        }
    }

    double TongLuong = 0;
    for (int i = 0; i < n; i++)
        TongLuong += ds[i]->TinhLuong();

    double LuongTB = TongLuong / n;
    cout << "Luong trung binh = " << fixed << setprecision (2) << LuongTB << "\n";

    cout << "\n-- Nhan vien co luong thap hon trung binh --\n";
    for (int i = 0; i < n; i++) {
        if (ds[i]->TinhLuong() < LuongTB) {
            ds[i]->Xuat();
            cout << "\n";
        }
    }

    double maxLuong = ds[0]->TinhLuong();
    for (int i = 1; i < n; i++) {
        if (ds[i]->TinhLuong() > maxLuong)
            maxLuong = ds[i]->TinhLuong();
    }

    cout << "-- Nhan vien co luong cao nhat --\n";
    for (int i = 0; i < n; i++) {
        if (ds[i]->TinhLuong() == maxLuong) {
            ds[i]->Xuat();
            cout << "\n";
        }
    }

    double minLuong = ds[0]->TinhLuong();
    for (int i = 1; i < n; i++) {
        if (ds[i]->TinhLuong() < minLuong)
            minLuong = ds[i]->TinhLuong();
    }
    cout << "-- Nhan vien co luong thap nhat --\n";
    for (int i = 0; i < n; i++) {
        if (ds[i]->TinhLuong() == minLuong) {
            ds[i]->Xuat();
            cout << "\n";
        }
    }

    double maxLTV = -1;
    for (int i = 0; i < n; i++) {
        LapTrinhVien* p = dynamic_cast<LapTrinhVien*>(ds[i]);
        if (p != NULL && p->TinhLuong() > maxLTV)
            maxLTV = p->TinhLuong();
    }

    cout << "-- Lap trinh vien luong cao nhat --\n";
    for (int i = 0; i < n; i++) {
        LapTrinhVien* p = dynamic_cast<LapTrinhVien*>(ds[i]);
        if (p != NULL && p->TinhLuong() == maxLTV) {
            p->Xuat();
            cout << "\n";
        }
    }

    double minKCV = -1;
    for (int i = 0; i < n; i++) {
        KiemChungVien* p = dynamic_cast<KiemChungVien*>(ds[i]);
        if (p != NULL) {
            minKCV = p->TinhLuong();
            break;
        }
    }
    for (int i = 0; i < n; i++) {
        KiemChungVien* p = dynamic_cast<KiemChungVien*>(ds[i]);
        if (p != NULL && p->TinhLuong() < minKCV)
            minKCV = p->TinhLuong();
    }
    cout << "-- Kiem chung vien luong thap nhat --\n";
    for (int i = 0; i < n; i++) {
        KiemChungVien* p = dynamic_cast<KiemChungVien*>(ds[i]);
        if (p != NULL && p->TinhLuong() == minKCV) {
            p->Xuat();
            cout << "\n";
        }
    }

    for (int i = 0; i < n; i++)
        delete ds[i];

    return 0;
}
