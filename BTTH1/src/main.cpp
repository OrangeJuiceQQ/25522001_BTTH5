#include <NhanVien.h>
#include <NhanVienSX.h>
#include <NhanVienVP.h>
#include <iostream>
#include <string.h>
#define MAX 100

using namespace std;

bool cmp (char* s, char* t) {
    char s1[3], s2[3], s3[5];
    char t1[3], t2[3], t3[5];

    strncpy (s1, s, 2);
    s1[2] = '\0';
    strncpy (s2, s + 3, 2);
    s2[2] = '\0';
    strncpy (s3, s + 6, 4);
    s3[4] = '\0';

    strncpy (t1, t, 2);
    t1[2] = '\0';
    strncpy (t2, t + 3, 2);
    t2[2] = '\0';
    strncpy (t3, t + 6, 4);
    t3[4] = '\0';

    if (strcmp (t3, s3) < 0) return 1;
    if (strcmp (t3, s3) == 0 && strcmp (t2, s2) < 0) return 1;
    if (strcmp (t3, s3) == 0 && strcmp (t2, s2) == 0 && strcmp (t1, s1) < 0) return 1;
    return 0;
}

int main () {
    int n, m;
    long long TongLuong = 0;
    NhanVienSX DSNhanVienSX[MAX];
    NhanVienVP DSNhanVienVP[MAX];

    cout << "Nhap so nhan vien san xuat: ";
    cin >> n;
    for (int i = 0; i < n; i ++) {
        cout << "- Nhap thong tin nhan vien thu " << i+1 << " -\n";
        DSNhanVienSX[i].Nhap();
        DSNhanVienSX[i].TinhLuong();

        long long luong = DSNhanVienSX[i].getLuong();
        TongLuong += luong;
    }
    cout << "\nNhap so nhan vien van phong: ";
    cin >> m;
    for (int i = 0; i < m; i ++) {
        cout << "- Nhap thong tin nhan vien thu " << i+1 << " -\n";
        DSNhanVienVP[i].Nhap();
        DSNhanVienVP[i].TinhLuong();

        long long luong = DSNhanVienVP[i].getLuong();
        TongLuong += luong;
    }

    long long LuongThapNhat = DSNhanVienSX[0].getLuong();

    cout << "\n--Danh sach nhan vien san xuat--\n";
    for (int i = 0; i < n; i ++) {
        DSNhanVienSX[i].Xuat();

        long long luong = DSNhanVienSX[i].getLuong();
        LuongThapNhat = min (LuongThapNhat, luong);
    }

    char* s = DSNhanVienVP[0].getNgaySinh();
    char* t;

    cout << "\n--Danh sach nhan vien van phong--\n";
    for (int i = 0; i < m; i ++) {
        DSNhanVienVP[i].Xuat();

        t = DSNhanVienVP[i].getNgaySinh();
        if (cmp (s, t))
            s = t;
    }

    cout << "\nTong luong cong ty phai tra: " << TongLuong << "\n";

    cout << "\nNhan vien san xuat co luong thap nhat:\n";
    for (int i = 0; i < n; i ++) {
        long long luong = DSNhanVienSX[i].getLuong();
        if (luong == LuongThapNhat)
            DSNhanVienSX[i].Xuat();
    }

    cout << "\nNhan vien van phong cao tuoi nhat:\n";
    for (int i = 0; i < m; i ++) {
        t = DSNhanVienVP[i].getNgaySinh();
        if (strcmp (t, s) == 0)
            DSNhanVienVP[i].Xuat();
    }
}
