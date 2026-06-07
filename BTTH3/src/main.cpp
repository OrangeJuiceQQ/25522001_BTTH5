#include <iostream>
#include "SinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"

#define MAX 20

using namespace std;

int main()
{
    SinhVien* ds[MAX];
    int n;

    int SoLuongCaoDang = 0;
    int SoLuongDaiHoc = 0;
    int SoLuongTotNghiep = 0;

    cout << "Nhap so luong sinh vien: ";
    cin >> n;

    cout << "1. Sinh vien Cao dang\n";
    cout << "2. Sinh vien Dai hoc\n";

    for (int i = 0; i < n; i++) {
        int loai;
        cout << "\n-Nhap sinh vien thu " << i + 1 << "-\n";

        cout << "Nhap loai sinh vien: ";
        cin >> loai;

        if (loai == 1) {
            ds[i] = new SinhVienCaoDang;
            SoLuongCaoDang++;
        }
        else {
            ds[i] = new SinhVienDaiHoc;
            SoLuongDaiHoc++;
        }
        ds[i]->Nhap();
    }

    cout << "\n--Danh sach sinh vien Dai hoc--\n";
    if (SoLuongDaiHoc == 0)
        cout << "Khong co\n\n";
    else {
        for (int i = 0; i < n; i++) {
            SinhVienDaiHoc* dh = dynamic_cast<SinhVienDaiHoc*>(ds[i]);
            if (dh != NULL) {
                dh->Xuat();
                cout << "\n";
            }
        }
    }

    cout << "--Danh sach sinh vien Cao dang--\n";
    if (SoLuongCaoDang == 0)
        cout << "Khong co\n\n";
    else {
        for (int i = 0; i < n; i++) {
            SinhVienCaoDang* cd = dynamic_cast<SinhVienCaoDang*>(ds[i]);
            if (cd != NULL) {
                cd->Xuat();
                cout << "\n";
            }
        }
    }

    cout << "--Danh sach sinh vien Du dieu kien tot nghiep--\n";
    for (int i = 0; i < n; i++) {
        if (ds[i]->TotNghiep()) {
            ds[i]->Xuat();
            SoLuongTotNghiep ++;
            cout << "\n";
        }
    }
    if (SoLuongTotNghiep == 0) {
        cout << "Khong co\n\n";

        cout << "--Danh sach sinh vien Khong du dieu kien tot nghiep--\n";
        for (int i = 0; i < n; i++) {
            if (!ds[i]->TotNghiep()) {
                ds[i]->Xuat();
                cout << "\n";
            }
        }
    }

    double maxDiemDH = -1;
    for (int i = 0; i < n; i++){
        SinhVienDaiHoc* p = dynamic_cast<SinhVienDaiHoc*>(ds[i]);

        if (p != NULL) {
            if (p->GetDiemTrungBinh() > maxDiemDH)
                maxDiemDH = p->GetDiemTrungBinh();
        }
    }

    if (maxDiemDH != -1) {
        cout << "--Sinh vien Dai hoc co diem trung binh cao nhat--\n";
        for (int i = 0; i < n; i++) {
            SinhVienDaiHoc* p = dynamic_cast<SinhVienDaiHoc*>(ds[i]);

            if (p != NULL && p->GetDiemTrungBinh() == maxDiemDH) {
                p->Xuat();
                cout << "\n";
            }
        }
    }

    double maxCD = -1;
    for (int i = 0; i < n; i++) {
        SinhVienCaoDang* p = dynamic_cast<SinhVienCaoDang*>(ds[i]);
        if (p != NULL) {
            if (p->GetDiemTrungBinh() > maxCD)
                maxCD = p->GetDiemTrungBinh();
        }
    }

    if (maxCD != -1) {
        cout << "--Sinh vien Cao dang co diem trung binh cao nhat--\n";
        for (int i = 0; i < n; i++) {
            SinhVienCaoDang* p = dynamic_cast<SinhVienCaoDang*>(ds[i]);

            if (p != NULL && p->GetDiemTrungBinh() == maxCD) {
                p->Xuat();
                cout << "\n";
            }
        }
    }

    int KhongTNCD = 0;
    int KhongTNDH = 0;
    for (int i = 0; i < n; i++) {
        SinhVienCaoDang* cd = dynamic_cast<SinhVienCaoDang*>(ds[i]);
        SinhVienDaiHoc* dh = dynamic_cast<SinhVienDaiHoc*>(ds[i]);

        if (cd != NULL && !cd->TotNghiep())
            KhongTNCD++;

        if (dh != NULL && !dh->TotNghiep())
            KhongTNDH++;
    }

    cout << "So sinh vien Cao dang khong du dieu kien tot nghiep: " << KhongTNCD << "\n";
    cout << "So sinh vien Dai hoc khong du dieu kien tot nghiep: "<< KhongTNDH << "\n";

    for (int i = 0; i < n; i++)
        delete ds[i];

    return 0;
}
