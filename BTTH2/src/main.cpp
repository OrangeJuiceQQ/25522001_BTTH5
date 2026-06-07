#include <iostream>
#include <iomanip>
#include "GiaoDich.h"
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHoChungCu.h"
#define MAX 20

using namespace std;

int main()
{
    GiaoDich* ds[MAX];
    int n;

    int SoLuongDat = 0;
    int SoLuongNhaPho = 0;
    int SoLuongCanHo = 0;

    cout << "Nhap so luong giao dich: ";
    cin >> n;

    cout << "1. Giao dich Dat\n";
    cout << "2. Giao dich Nha pho\n";
    cout << "3. Giao dich Can ho chung cu\n";
    for (int i = 0; i < n; i++) {
        int loai;

        cout << "\n- Nhap giao dich thu " << i + 1 << " -\n";
        cout << "Nhap loai giao dich: ";
        cin >> loai;

        if (loai == 1) {
            ds[i] = new GiaoDichDat;
            SoLuongDat++;
        }
        else {
            if (loai == 2) {
                ds[i] = new GiaoDichNhaPho;
                SoLuongNhaPho++;
            }
            else {
                ds[i] = new GiaoDichCanHoChungCu;
                SoLuongCanHo++;
            }
        }
        ds[i]->Nhap();
    }

    cout << "\n--Tong so luong tung loai--\n";
    cout << "Giao dich Dat: " << SoLuongDat << "\n";
    cout << "Giao dich Nha pho: " << SoLuongNhaPho << "\n";
    cout << "Giao dich Can ho chung cu: " << SoLuongCanHo << "\n";

    double TongTienCanHo = 0;
    int DemCanHo = 0;
    for (int i = 0; i < n; i++) {
        GiaoDichCanHoChungCu* p = dynamic_cast<GiaoDichCanHoChungCu*>(ds[i]);
        if (p != NULL) {
            TongTienCanHo += p->ThanhTien();
            DemCanHo++;
        }
    }
    if (DemCanHo > 0)
        cout << "\n-- Trung binh giao dich Can ho chung cu: " << fixed << setprecision(1) << TongTienCanHo / DemCanHo << "\n";

    double maxThanhTien = -1;
    for (int i = 0; i < n; i++) {
        GiaoDichNhaPho* p = dynamic_cast<GiaoDichNhaPho*>(ds[i]);
        if (p != NULL) {
            if (p->ThanhTien() > maxThanhTien)
                maxThanhTien = p->ThanhTien();
        }
    }
    if (maxThanhTien != -1) {
        cout << "\n--Giao dich Nha pho co gia tri cao nhat--\n";
        for (int i = 0; i < n; i++) {
            GiaoDichNhaPho* p = dynamic_cast<GiaoDichNhaPho*>(ds[i]);
            if (p != NULL && p->ThanhTien() == maxThanhTien) {
                p->Xuat();
                cout << "\n";
            }
        }
    }

    cout << "\n--Danh sach giao dich thang 12/2024--\n";
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (ds[i]->GetThang() == 12 && ds[i]->GetNam() == 2024) {
            ds[i]->Xuat();
            cout << "\n";
            found = true;
        }
    }
    if (!found)
        cout << "Khong co giao dich nao trong thang 12/2024.\n";

    for (int i = 0; i < n; i ++)
        delete ds[i];
    return 0;
}
