#include "ThucPham.h"
// Hàm tạo
ThucPham::ThucPham() :
    HangHoa(), loaiTP(""), soNgayHan(0), tyLeLN(0.0) {}
ThucPham::ThucPham(string& maHH, string& tenHH, string& nhaSX, int namSX, int soLuong, double giaNhap,
    string& loaiTP, int soNgayHan, float tyLeLN) : 
    HangHoa(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap), loaiTP(loaiTP), soNgayHan(soNgayHan), tyLeLN(tyLeLN) {}
ThucPham::ThucPham(ThucPham& ThucPhamKhac) :
    HangHoa(ThucPhamKhac), 
    loaiTP(ThucPhamKhac.loaiTP), soNgayHan(ThucPhamKhac.soNgayHan), tyLeLN(ThucPhamKhac.tyLeLN) {}
// Hàm hủy
ThucPham::~ThucPham() {}
// Hàm tính giá bán
double ThucPham::GiaBan() const {
    if(soNgayHan <= 3) {
    return (getgiaNhap() * (100 + tyLeLN) / 100)*0.7;
    }
    return getgiaNhap() * (100 + tyLeLN) / 100;
}
// Hàm nhập
void ThucPham::Nhap() {
    HangHoa::Nhap();
    cout << "Nhap loai thuc pham: ";
    getline(cin >> ws, loaiTP);
    cout << "Nhap so ngay het han: ";
    cin >> soNgayHan;
    cout << "Nhap ty le loi nhuan: ";
    cin >> tyLeLN;
    cin.ignore();
}
// Hàm xuất
void ThucPham::Xuat() {
    HangHoa::Xuat();
    cout << loaiTP << " | So ngay het han: " << soNgayHan << " | Ty le loi nhuan: " << tyLeLN << endl;
}
// Toán tử:
bool ThucPham::operator==(const string& maHHCanTim) const {
    return getmaHH() == maHHCanTim;
}
bool ThucPham::operator!=(const string& nhaSXCanTim) const {
    return getnhaSX() != nhaSXCanTim;
} 
bool ThucPham::operator<(const ThucPham& giaThucPham) const {
    return GiaBan() < giaThucPham.GiaBan();
}
bool ThucPham::operator-(const ThucPham& chenhLechGia) const {
    return GiaBan() - chenhLechGia.GiaBan();
}