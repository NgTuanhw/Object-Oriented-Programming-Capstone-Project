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
        HangHoa(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap);
        HangHoa(const HangHoa& HangHoaKhac);
        // Hàm hủy
        virtual ~HangHoa();
        // Hàm thuần ảo tính giá bán
        virtual double GiaBan() const = 0;
        // Hàm nhập:
        virtual void Nhap();
        // Hàm xuất:
        virtual void Xuat() const;
        // Các hàm lấy giá trị
        string getmaHH() const;
        string gettenHH() const;
        string getnhaSX() const;
        int getnamSX() const;
        int getsoLuong() const;
        double getgiaNhap() const;
        // Hàm gán toán tử sao chép
        HangHoa& operator=(const HangHoa&) = default;
};