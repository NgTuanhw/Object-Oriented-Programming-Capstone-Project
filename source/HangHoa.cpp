#include "HangHoa.h"
// Hàm tạo
HangHoa::HangHoa() :
    maHH(""), tenHH(""), nhaSX(""), namSX(0), soLuong(0), giaNhap(0.0) {}
HangHoa::HangHoa(string& maHH, string& tenHH, string& nhaSX,
    int namSX, int soLuong, double giaNhap) :
    maHH(maHH), tenHH(tenHH), nhaSX(nhaSX), namSX(namSX), soLuong(soLuong), giaNhap(giaNhap) {}
HangHoa::HangHoa(HangHoa& HangHoaKhac) :
    maHH(HangHoaKhac.maHH), tenHH(HangHoaKhac.tenHH), nhaSX(HangHoaKhac.nhaSX), namSX(HangHoaKhac.namSX),
    soLuong(HangHoaKhac.soLuong), giaNhap(HangHoaKhac.soLuong) {}
// Hàm hủy
HangHoa::~HangHoa() {}
// Hàm nhập
void HangHoa::Nhap() {
    cout << "Nhap ma hang hoa: ";
    getline(cin >> ws, maHH);
    cout << "Nhap ten hang hoa: ";
    getline(cin >> ws, tenHH);
    cout << "Nhap nha san xuat: ";
    getline(cin >> ws, nhaSX);
    cout << "Nhap nam san xuat: ";
    cin >> namSX;
    cout << "Nhap so luong: ";
    cin >> soLuong;
    cout << "Nhap gia nhap: ";
    cin >> giaNhap;
    cin.ignore();
}
// Hàm xuất
void HangHoa::Xuat() {
    cout << maHH << " | " << tenHH << " | " << nhaSX << endl;
    cout << "Nam san xuat: " << namSX << " | So luong: " << soLuong << endl;
    cout << "Gia nhap: " << giaNhap << endl;
}
// Các gàn lấy giá trị
string HangHoa::getmaHH() const {
    return maHH;
}
string HangHoa::gettenHH() const {
    return tenHH;
}
string HangHoa::getnhaSX() const {
    return nhaSX;
}
int HangHoa::getnamSX() const {
    return namSX;
}
int HangHoa::getsoLuong() const {
    return soLuong;
}
double HangHoa::getgiaNhap() const {
    return giaNhap;
}