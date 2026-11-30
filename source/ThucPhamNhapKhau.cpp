#include "ThucPhamNhapKhau.h"

//Hàm tạo mặc định
ThucPhamNhapKhau::ThucPhamNhapKhau() : HangHoa(), ThucPham(), HangNhapKhau() {}
//Ham tao co tham so
ThucPhamNhapKhau::ThucPhamNhapKhau(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap,
    string& loaiTP, int soNgayHan, float tyLeLN, string& nuocXX, double thueNK, double phiVC) :
    HangHoa(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap),
    ThucPham(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap, loaiTP, soNgayHan, tyLeLN),
    HangNhapKhau(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap, nuocXX, thueNK, phiVC) {}
//Hàm tạo sao chép
ThucPhamNhapKhau::ThucPhamNhapKhau(ThucPhamNhapKhau& ThucPhamNhapKhauKhac) :
    HangHoa(ThucPhamNhapKhauKhac),
    ThucPham(ThucPhamNhapKhauKhac),
    HangNhapKhau(ThucPhamNhapKhauKhac) {}
//Hàm hủy
ThucPhamNhapKhau::~ThucPhamNhapKhau() {}
//Hàm tính giá bán
double ThucPhamNhapKhau::GiaBan() const { 
    double gia = (getgiaNhap() + phiVC)
                 * (100 + thueNK) / 100
                 * (100 + tyLeLN) / 100;
    if (soNgayHan <= 3) {
        gia *= 0.7;
    }
    return gia;
}
//Hàm nhập
void ThucPhamNhapKhau::Nhap() {
    ThucPham::Nhap();
    HangNhapKhau::NhapRieng();
}
//Hàm xuất
void ThucPhamNhapKhau::Xuat() {
    ThucPham::Xuat();
    HangNhapKhau::XuatRieng();
    cout << "Gia ban: " << GiaBan() << endl;
}
