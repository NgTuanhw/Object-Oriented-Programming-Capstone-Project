
#pragma once
#include "ThucPham.h"
#include "HangNhapKhau.h"

using namespace std;
class ThucPhamNhapKhau: public ThucPham, public HangNhapKhau{
    public:
        // Hàm tạo
        ThucPhamNhapKhau();
        ThucPhamNhapKhau(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap, 
        string& loaiTP, int soNgayHan, float tyLeLN, string& nuocXX, double thueNK, double phiVC);
        ThucPhamNhapKhau(ThucPhamNhapKhau& ThucPhamNhapKhauKhac);
        // Hàm hủy
        ~ThucPhamNhapKhau();
        // Hàm tính giá bán
        double GiaBan() const;
        // Hàm nhập
        void Nhap();
        // Hàm xuất
        void Xuat();
};
