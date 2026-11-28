#pragma once
#include "HangHoa.h"
#include <iostream>
#include <string>

using namespace std;

class ThucPham : public HangHoa {
    private:
        string loaiTP;
        int soNgayHan; // Số ngày hết hạn
        float tyLeln; // tính theo %
    public:
        // Hàm tạo
        ThucPham();
        ThucPham(string maHH, string tenHH, string nhaSX, int namSX, int soLuong, double giaNhap, 
        string loaiTP, int soNgayHan, float tyLeLN);
        ThucPham(ThucPham& ThucPhamKhac);
        // Hàm hủy
        ~ ThucPham();
        // Hàm tính giá bán
        double GiaBan();
        // Hàm nhập
        void Nhap();
        // Hàm xuất
        void Xuat();
        // Toán tử
        bool operator==(const string& maHH) const; // so sánh mã hàng hóa
        bool operator!=(const string& nhaSX) const; // so sánh nhà sản xuất
        bool operator<(const ThucPham& ThucPham) const; // so sánh giá bán
        bool operator-(const ThucPham& ThucPham) const; // trả về chênh lệch giá
};