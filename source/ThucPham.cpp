#include "ThucPham.h"
#include <iomanip>
// Hàm tạo
ThucPham::ThucPham() :
    HangHoa(), loaiTP(""), soNgayHan(0), tyLeLN(0.0) {}
ThucPham::ThucPham(const string& maHH, const string& tenHH, const string& nhaSX, int namSX, int soLuong, double giaNhap,
    const string& loaiTP, int soNgayHan, float tyLeLN) : 
    HangHoa(maHH, tenHH, nhaSX, namSX, soLuong, giaNhap), loaiTP(loaiTP), soNgayHan(soNgayHan), tyLeLN(tyLeLN) {}
ThucPham::ThucPham(const ThucPham& ThucPhamKhac) :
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
void ThucPham::XuatRieng() const {
    cout << loaiTP << " | So ngay het han: " << soNgayHan << " | Ty le loi nhuan: " << fixed << setprecision(2) << tyLeLN << "%" << endl;
}
void ThucPham::Xuat() const {
    HangHoa::Xuat();
    XuatRieng();
    cout << "Gia ban: " << fixed << setprecision(2) << GiaBan() << " VND" << endl;
}
// Toán tử:
bool ThucPham::operator==(const string& maHHCanTim) const {
    return getmaHH() == maHHCanTim;
}
bool ThucPham::operator!=(const string& nhaSXCanTim) const {
    return getnhaSX() != nhaSXCanTim;
} 
bool ThucPham::operator<(const ThucPham& giaThucPham) const {
    double giaBan1 = GiaBan();
    double giaBan2 = giaThucPham.GiaBan();
    if (giaBan1 != giaBan2) {
        return giaBan1 < giaBan2;
    }
    return gettenHH() < giaThucPham.gettenHH();
}
double ThucPham::operator-(const ThucPham& chenhLechGia) const {
    return GiaBan() - chenhLechGia.GiaBan();
}