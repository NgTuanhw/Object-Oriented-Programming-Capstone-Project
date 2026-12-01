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
        void XuatRieng() const;
    public:
        // Hàm tạo
        ThucPham();
        ThucPham(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap, 
        const string& loaiTP, int soNgayHan, float tyLeLN);
        ThucPham(const ThucPham& ThucPhamKhac);
        // Hàm hủy
        ~ ThucPham();
        // Hàm tính giá bán
        double GiaBan() const;
        // Hàm nhập
        void Nhap();
        // Hàm xuất
        void Xuat() const;
        // Toán tử
        bool operator==(const string& maHHCanTim) const; // so sánh mã hàng hóa
        bool operator!=(const string& nhaSXCanTim) const; // so sánh nhà sản xuất
        bool operator<(const ThucPham& giaThucPham) const; // so sánh giá bán
        double operator-(const ThucPham& chenhLechGia) const; // trả về chênh lệch giá
        // Hàm gán toán tử sao chép
        ThucPham& operator=(const ThucPham&) = default;
};