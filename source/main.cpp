#include <iostream>
#include <string>
#include <iomanip>
#include "HangHoa.h"
#include "ThucPham.h"
#include "HangNhapKhau.h"
#include "ThucPhamNhapKhau.h"
#include "SieuThi.h"
#include "DanhSach.h"

using namespace std;

void khoiTaoMau(DanhSach<HangHoa*>& ds) {
    ds.ThemPhanTu(new ThucPham("TP01", "Sua tuoi", "Vinamilk", 2026, 120, 28000, "Do uong", 45, 20));
    ds.ThemPhanTu(new ThucPham("TP02", "Banh mi", "Kinh Do", 2026, 35, 15000, "Banh keo", 2, 25));
    ds.ThemPhanTu(new HangNhapKhau("NK01", "Noi chien", "Philips", 2025, 15, 2200000, "Ha Lan", 10, 150000));
    ds.ThemPhanTu(new HangNhapKhau("NK02", "May pha ca phe", "Delonghi", 2024, 8, 4500000, "Y", 15, 250000));
    ds.ThemPhanTu(new ThucPhamNhapKhau("TPNK01", "Tao Envy", "T&G Global", 2026, 80, 95000, "Trai cay", 14, 30, "New Zealand", 8, 12000));
    ds.ThemPhanTu(new ThucPhamNhapKhau("TPNK02", "Ca hoi phi le", "Mowi", 2026, 20, 320000, "Hai san", 3, 35, "Na Uy", 10, 30000));
}

void menuSieuThi() {
    SieuThi st;
    int chon;
    do {
        cout << "\n--- MENU SIEU THI ---\n";
        cout << "1. Nhap danh sach\n";
        cout << "2. Xuat danh sach\n";
        cout << "3. Tim theo ma\n";
        cout << "4. Dem khong phai cua nha san xuat\n";
        cout << "5. Tinh chenh lech gia ban\n";
        cout << "6. Tinh tong gia ban\n";
        cout << "7. Sap xep tang dan theo gia ban\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                st.NhapDanhSach();
                break;
            case 2:
                st.XuatDanhSach();
                break;
            case 3:
                st.TimKiemTheoMa();
                break;
            case 4: {
                string nhaSX;
                cout << "Nhap nha san xuat: ";
                getline(cin >> ws, nhaSX);
                cout << "So luong: " << st.DemKhongPhaiNSX(nhaSX) << endl;
                break;
            }
            case 5:
                cout << "Chenh lech gia: " << fixed << setprecision(2) << st.TinhChenhLechGia() << endl;
                break;
            case 6:
                cout << "Tong gia ban: " << fixed << setprecision(2) << st.TinhTongGiaBan() << endl;
                break;
            case 7:
                st.SapXepTangDan();
                st.XuatDanhSach();
                break;
        }
    } while (chon != 0);
}

void menuDanhSach() {
    DanhSach<HangHoa*> ds(100);
    khoiTaoMau(ds);
    int chon;
    do {
        cout << "\n--- MENU DANH SACH HANG HOA ---\n";
        cout << "1. Them hang hoa\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Tinh trung binh gia ban\n";
        cout << "4. Tim hang hoa gia ban lon nhat\n";
        cout << "5. Dem so luong theo loai\n";
        cout << "6. Tinh tong gia ban theo loai\n";
        cout << "7. Sap xep theo nam san xuat giam dan\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon;

        switch (chon) {
            case 1: {
                int loai;
                cout << "Chon loai (1. ThucPham, 2. HangNhapKhau, 3. ThucPhamNhapKhau): ";
                cin >> loai;
                HangHoa* hh = nullptr;
                if (loai == 1) hh = new ThucPham();
                else if (loai == 2) hh = new HangNhapKhau();
                else if (loai == 3) hh = new ThucPhamNhapKhau();

                if (hh != nullptr) {
                    hh->Nhap();
                    if (!ds.ThemPhanTu(hh)) delete hh;
                }
                break;
            }
            case 2:
                ds.HienThi();
                break;
            case 3:
                cout << "Trung binh gia ban: " << fixed << setprecision(2) << ds.TinhTrungBinhGiaBan() << endl;
                break;
            case 4: {
                HangHoa* hhMax = ds.TimGiaBanLonNhat();
                if (hhMax != nullptr) hhMax->Xuat();
                else cout << "Danh sach rong!\n";
                break;
            }
            case 5: {
                string loai;
                cout << "Nhap loai (ThucPham / HangNhapKhau / ThucPhamNhapKhau): ";
                getline(cin >> ws, loai);
                cout << "So luong: " << ds.DemTheoLoai(loai) << endl;
                break;
            }
            case 6: {
                string loai;
                cout << "Nhap loai (ThucPham / HangNhapKhau / ThucPhamNhapKhau): ";
                getline(cin >> ws, loai);
                cout << "Tong gia ban: " << fixed << setprecision(2) << ds.TongGiaBanTheoLoai(loai) << endl;
                break;
            }
            case 7:
                ds.SapXepNamSXGiamDan();
                ds.HienThi();
                break;
        }
    } while (chon != 0);
}

int main() {
    int chon;
    do {
        cout << "1. Quan ly SieuThi\n";
        cout << "2. Quan ly DanhSach HangHoa\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon;

        if (chon == 1) { menuSieuThi(); cout << "\n"; }
        else if (chon == 2) { menuDanhSach(); cout << "\n"; }
    } while (chon != 0);
    return 0;
}
