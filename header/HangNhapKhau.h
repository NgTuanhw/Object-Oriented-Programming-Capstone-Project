#pragma once
#include "HangHoa.h"

using namespace std;

class HangNhapKhau : virtual public HangHoa{
    protected:
        string nuocXX;
        double thueNK,phiVC;
        void NhapRieng();
        void XuatRieng()const;
    public:
    // Hàm tạo
    HangNhapKhau();
    HangNhapKhau(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap, const string& nuocXX, double thueNK, double phiVC);
    HangNhapKhau(const HangNhapKhau& HangNhapKhauKhac);
    // Hàm hủy
    ~HangNhapKhau();
    // Hàm tính giá bán 
    double GiaBan()const;
    // Hàm nhập:
    void Nhap();
    // Hàm xuất:
    void Xuat() const;
    // Hàm gán toán tử sao chép
    HangNhapKhau& operator=(const HangNhapKhau&) = default;
    
};