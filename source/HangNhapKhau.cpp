#include "HangNhapKhau.h"
#include <iomanip>

//Hàm tạo
HangNhapKhau::HangNhapKhau() : HangHoa(), nuocXX(""), thueNK(0.0), phiVC(0.0) {}
HangNhapKhau::HangNhapKhau(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap, const string& nuocXX, double thueNK, double phiVC) :
    HangHoa(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap), nuocXX(nuocXX), thueNK(thueNK), phiVC(phiVC) {}
HangNhapKhau::HangNhapKhau(const HangNhapKhau& HangNhapKhauKhac) :
    HangHoa(HangNhapKhauKhac), nuocXX(HangNhapKhauKhac.nuocXX), thueNK(HangNhapKhauKhac.thueNK), phiVC(HangNhapKhauKhac.phiVC) {}
//Hàm hủy
HangNhapKhau::~HangNhapKhau() {}
//Hàm tính giá bán
double HangNhapKhau::GiaBan() const {
    return (getgiaNhap()+phiVC)*(100+thueNK)/100*1.2;
}
//Hàm nhập
void HangNhapKhau::Nhap() {
    HangHoa::Nhap();
    NhapRieng();
}
void HangNhapKhau::NhapRieng() {
    cout << "Nhap nuoc xuat xu: ";
    getline(cin >> ws, nuocXX);
    cout << "Nhap thue nhap khau: ";
    cin >> thueNK;
    cout << "Nhap phi van chuyen: ";
    cin >> phiVC;
    cin.ignore();
}
//Hàm xuất
void HangNhapKhau::Xuat() const {
    HangHoa::Xuat();
    XuatRieng();
    cout << "Gia ban: " << fixed << setprecision(2) << GiaBan() << " VND" << endl;
}
void HangNhapKhau::XuatRieng() const {
    cout << "Nuoc xuat xu: " << nuocXX << endl;
    cout << "Thue nhap khau: " << fixed << setprecision(2) << thueNK << "%" << endl;
    cout << "Phi van chuyen: " << fixed << setprecision(2) << phiVC << " VND" << endl;
}