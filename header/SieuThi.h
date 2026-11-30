#pragma once
#include "ThucPham.h"
#include "KhuonHinh.h"
#include <iostream>
#include <string>

using namespace std;

class SieuThi{
    private:
        //mảng động các đối tượng thực phẩm
        ThucPham*dsThucPham;
        int n;
    public:
        // Hàm tạo
        SieuThi();
        SieuThi(int soLuong);
        SieuThi(const SieuThi& other);
        SieuThi& operator=(const SieuThi& other);
        // Hàm hủy
        ~SieuThi();
        // Hàm nhập
        void NhapDanhSach();
        // Hàm xuất
        void XuatDanhSach() const;
        // Các hàm xử lý
        void TimKiemTheoMa() const;
        int DemKhongPhaiNSX(const string& nhaSX) const;
        double TinhChenhLechGia() const;
        double TinhTongGiaBan() const;
        void SapXepTangDan();
        int getSoLuong() const { return n; }
};