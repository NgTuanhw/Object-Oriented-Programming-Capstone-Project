#include "SieuThi.h"

//Hàm tạo
SieuThi::SieuThi() : dsThucPham(nullptr), n(0) {}

SieuThi::SieuThi(int soLuong) {
    if(soLuong > 0) {
        n = soLuong;
        dsThucPham = new ThucPham[n];
    } else {
        n = 0;
        dsThucPham = nullptr;
    }
}

SieuThi::SieuThi(const SieuThi& other) : dsThucPham(nullptr), n(other.n) {
    if(n > 0) {
        dsThucPham = new ThucPham[n];
        for(int i = 0; i < n; i++) {
            dsThucPham[i] = other.dsThucPham[i];
        }
    }
}

SieuThi& SieuThi::operator=(const SieuThi& other) {
    if(this == &other) {
        return *this;
    }
    delete[] dsThucPham;
    n = other.n;
    if(n > 0) {
        dsThucPham = new ThucPham[n];
        for(int i = 0; i < n; i++) {
            dsThucPham[i] = other.dsThucPham[i];
        }
    } else {
        dsThucPham = nullptr;
    }
    return *this;
}

//Hàm hủy
SieuThi::~SieuThi() {
    delete[] dsThucPham;
    dsThucPham = nullptr;
    n = 0;
}
//Hàm nhập danh sách thực phẩm
void SieuThi::NhapDanhSach() {
    delete[] dsThucPham;
    dsThucPham = nullptr;
    do {
        cout << "Nhap so luong thuc pham (n > 0): ";
        cin >> n;
        if (cin.fail()) {//nếu nhập sai kiểu dữ liệu
            cin.clear();//xóa cờ lỗi
            cin.ignore(10000, '\n');
            n = 0;
        }
        if (n <= 0) {
            cout << "Vui long nhap so nguyen duong!\n";
        }
    } while (n <= 0);

    dsThucPham = new ThucPham[n];
    ::NhapDanhSach(dsThucPham, n);//gọi hàm toàn cục để nhập danh sách thực phẩm
}
//Hàm xuất danh sách thực phẩm
void SieuThi::XuatDanhSach() const {
    ::HienThiDanhSach(dsThucPham, n);
}
//Hàm tìm kiếm thực phẩm theo mã
void SieuThi::TimKiemTheoMa() const {
    if(n <= 0) {
        cout << "Danh sach rong!" << endl;
        return;
    }
    string maCanTim;
    cout << "Nhap ma thuc pham can tim: ";
    getline(cin >> ws, maCanTim);
    int viTri = ::TimKiemTheoMa(dsThucPham, n, maCanTim);
    if(viTri >= 0) {
        cout << "Thuc pham co ma " << maCanTim << " duoc tim thay:\n";
        dsThucPham[viTri].Xuat();
    } else {
        cout << "Khong tim thay thuc pham co ma " << maCanTim << endl;
    }
}
//Hàm đếm thực phẩm không phải của nhà sản xuất đã được nhập từ bàn phím
int SieuThi::DemKhongPhaiNSX(const string& nhaSX) const {
    return ::DemHangHoaKhongPhaiNSX(dsThucPham, n, nhaSX);
}
//Hàm tính chênh lệch giá bán giữa cao nhất và thấp nhất
double SieuThi::TinhChenhLechGia() const {
    return ::ChenhLechGia(dsThucPham, n);
}
//Hàm tính tổng giá bán
double SieuThi::TinhTongGiaBan() const {
    return ::TongGia(dsThucPham, n);
}
//Hàm sắp xếp thực phẩm theo giá bán tăng dần
void SieuThi::SapXepTangDan() {
    ::SapXepTangDan(dsThucPham, n);
}
