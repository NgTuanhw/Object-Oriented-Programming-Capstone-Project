#pragma once
#include <iostream>
#include <string>
#include <iomanip>
#include "HangHoa.h"
#include "ThucPham.h"
#include "HangNhapKhau.h"
#include "ThucPhamNhapKhau.h"

using namespace std;

template <class T>
class DanhSach {
private:
    T* arr;
    int soLuong;
    int sucChua;

    // Hàm hỗ trợ xác định loại hàng hóa
    string XacDinhLoai(const HangHoa* hh) const {
        if (dynamic_cast<const ThucPhamNhapKhau*>(hh) != nullptr) {
            return "ThucPhamNhapKhau";
        }
        if (dynamic_cast<const ThucPham*>(hh) != nullptr) {
            return "ThucPham";
        }
        if (dynamic_cast<const HangNhapKhau*>(hh) != nullptr) {
            return "HangNhapKhau";
        }
        return "Khac";
    }

public:
    // Hàm tạo
    DanhSach(int cap = 100) {
        sucChua = (cap > 0) ? cap : 100;
        soLuong = 0;
        arr = new T[sucChua];
    }

    // Chặn sao chép nông để tránh lỗi double-free con trỏ
    DanhSach(const DanhSach&) = delete;
    DanhSach& operator=(const DanhSach&) = delete;

    // Hàm hủy
    ~DanhSach() {
        for (int i = 0; i < soLuong; i++) {
            delete arr[i];
        }
        delete[] arr;
    }

    // Các hàm xử lý
    bool DaDay() const {
        return soLuong >= sucChua;
    }

    bool ThemPhanTu(T item) {
        if (item == nullptr) {
            return false;
        }
        if (soLuong < sucChua) {
            arr[soLuong++] = item;
            return true;
        }
        cout << "Danh sach da day, khong the them!\n";
        return false;
    }

    int getSoLuong() const { 
        return soLuong; 
    }

    void HienThi() const {
        if (soLuong == 0) {
            cout << "Danh sach dang trong!\n";
            return;
        }
        for (int i = 0; i < soLuong; i++) {
            cout << "\n--- Hang hoa thu " << i + 1 << " [" << XacDinhLoai(arr[i]) << "] ---\n";
            arr[i]->Xuat();
        }
    }

    double TinhTrungBinhGiaBan() const {
        if (soLuong == 0) return 0.0;
        double tong = 0.0;
        for (int i = 0; i < soLuong; i++) {
            tong += arr[i]->GiaBan();
        }
        return tong / soLuong;
    }

    T TimGiaBanLonNhat() const {
        if (soLuong == 0) return nullptr;
        T maxItem = arr[0];
        for (int i = 1; i < soLuong; i++) {
            if (arr[i]->GiaBan() > maxItem->GiaBan()) {
                maxItem = arr[i];
            }
        }
        return maxItem;
    }

    int DemTheoLoai(const string& loai) const {
        int dem = 0;
        for (int i = 0; i < soLuong; i++) {
            if (XacDinhLoai(arr[i]) == loai) {
                dem++;
            }
        }
        return dem;
    }

    double TongGiaBanTheoLoai(const string& loai) const {
        double tong = 0.0;
        for (int i = 0; i < soLuong; i++) {
            if (XacDinhLoai(arr[i]) == loai) {
                tong += arr[i]->GiaBan();
            }
        }
        return tong;
    }

    void SapXepNamSXGiamDan() {
        for (int i = 0; i < soLuong - 1; i++) {
            for (int j = i + 1; j < soLuong; j++) {
                if (arr[i]->getnamSX() < arr[j]->getnamSX()) {
                    T temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
};