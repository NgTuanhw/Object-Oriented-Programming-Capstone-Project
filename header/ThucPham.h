#pragma once
#include "HangHoa.h"
#include <iostream>
#include <string>

using namespace std;

class ThucPham : virtual public HangHoa {
    protected:
        string loaiTP;
        int soNgayHan; // Số ngày hết hạn
        float tyLeLN; // tính theo %
    public:
        // Hàm tạo
        ThucPham();
        ThucPham(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap, 
        string& loaiTP, int soNgayHan, float tyLeLN);
        ThucPham(ThucPham& ThucPhamKhac);
        // Hàm hủy
        ~ ThucPham();
        // Hàm tính giá bán
        double GiaBan() const;
        // Hàm nhập
        void Nhap();
        // Hàm xuất
        void Xuat();
        // Toán tử
        bool operator==(const string& maHHCanTim) const; // so sánh mã hàng hóa
        bool operator!=(const string& nhaSXCanTim) const; // so sánh nhà sản xuất
        bool operator<(const ThucPham& giaThucPham) const; // so sánh giá bán
        bool operator-(const ThucPham& chenhLechGia) const; // trả về chênh lệch giá
};