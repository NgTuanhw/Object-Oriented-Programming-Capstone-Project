#pragma once
#include <iostream>
#include <string>

using namespace std;

class HangHoa {
    private:
        string maHH, tenHH, nhaSX;
        int namSX, soLuong;
        double giaNhap;
    public:
        // Hàm tạo
        HangHoa();
        HangHoa(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap);
        HangHoa(HangHoa& HangHoaKhac);
        // Hàm hủy
        ~HangHoa();
        // Hàm thuần ảo tính giá bán
        virtual double GiaBan() const = 0;
        // Hàm nhập:
        virtual void Nhap();
        // Hàm xuất:
        virtual void Xuat();
        // Các hàm lấy giá trị
        string getmaHH() const;
        string gettenHH() const;
        string getnhaSX() const;
        int getnamSX() const;
        int getsoLuong() const;
        double getgiaNhap() const;
};