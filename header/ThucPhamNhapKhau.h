
#pragma once
#include "ThucPham.h"
#include "HangNhapKhau.h"

using namespace std;
class ThucPhamNhapKhau: public ThucPham, public HangNhapKhau{
    public:
        // Hàm tạo
        ThucPhamNhapKhau();
        ThucPhamNhapKhau(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap, 
        const string& loaiTP, int soNgayHan, float tyLeLN, const string& nuocXX, double thueNK, double phiVC);
        ThucPhamNhapKhau(const ThucPhamNhapKhau& ThucPhamNhapKhauKhac);
        // Hàm hủy
        ~ThucPhamNhapKhau();
        // Hàm tính giá bán
        double GiaBan() const;
        // Hàm nhập
        void Nhap();
        // Hàm xuất
        void Xuat() const;
        // Hàm gán toán tử sao chép
        ThucPhamNhapKhau& operator=(const ThucPhamNhapKhau&) = default;
};
