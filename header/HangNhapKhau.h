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
    HangNhapKhau(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap, string& nuocXX, double thueNK, double phiVC);
    HangNhapKhau(HangNhapKhau& HangNhapKhauKhac);
    // Hàm hủy
    ~HangNhapKhau();
    // Hàm tính giá bán 
    double GiaBan()const;
    // Hàm nhập:
    void Nhap();
    // Hàm xuất:
    void Xuat();
    
};