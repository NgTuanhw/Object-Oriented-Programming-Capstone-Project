#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

#include "../header/HangHoa.h"
#include "../header/ThucPham.h"
#include "../header/HangNhapKhau.h"
#include "../header/ThucPhamNhapKhau.h"
#include "../header/SieuThi.h"
#include "../header/KhuonHinh.h"
#include "../header/DanhSach.h"

using namespace std;

// ============================================================================
// HÀM HỖ TRỢ NHẬP SỐ NGUYÊN AN TOÀN (Tránh lặp vô hạn khi nhập sai kiểu)
// ============================================================================
int NhapSoNguyen(const string& prompt) {
    int giaTri;
    while (true) {
        cout << prompt;
        if (cin >> giaTri) {
            return giaTri;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Gia tri khong hop le, vui long nhap so nguyen!\n";
    }
}

// ============================================================================
// HÀM HỖ TRỢ XÁC ĐỊNH LOẠI HÀNG HÓA
// ============================================================================
string XacDinhLoaiHang(const HangHoa* hh) {
    if (dynamic_cast<const ThucPhamNhapKhau*>(hh) != nullptr) {
        return "ThucPhamNhapKhau";
    }
    if (dynamic_cast<const ThucPham*>(hh) != nullptr) {
        return "ThucPham";
    }
    if (dynamic_cast<const HangNhapKhau*>(hh) != nullptr) {
        return "HangNhapKhau";
    }
    return "Khac";
}

// ============================================================================
// KHỞI TẠO DỮ LIỆU MẪU (Tối thiểu 6 đối tượng, đủ 3 loại hàng hóa)
// ============================================================================
void KhoiTaoDuLieuMau(DanhSach<HangHoa*>& ds) {
    // 1. Thực phẩm trong nước (Hạn > 3 ngày -> không giảm giá)
    ds.ThemPhanTu(new ThucPham(
        "TP01", "Sua tuoi tiet trung Vinamilk", "Vinamilk", 2026, 120, 28000.0,
        "Do uong", 45, 20.0
    ));

    // 2. Thực phẩm trong nước (Hạn <= 3 ngày -> giảm 30% giá bán)
    ds.ThemPhanTu(new ThucPham(
        "TP02", "Banh mi tuoi Kinh Do", "Kinh Do", 2026, 35, 15000.0,
        "Banh keo", 2, 25.0
    ));

    // 3. Hàng nhập khẩu
    ds.ThemPhanTu(new HangNhapKhau(
        "NK01", "Noi chien khong dau Philips", "Philips", 2025, 15, 2200000.0,
        "Ha Lan", 10.0, 150000.0
    ));

    // 4. Hàng nhập khẩu
    ds.ThemPhanTu(new HangNhapKhau(
        "NK02", "May pha ca phe Delonghi", "Delonghi", 2024, 8, 4500000.0,
        "Y", 15.0, 250000.0
    ));

    // 5. Thực phẩm nhập khẩu (Hạn > 3 ngày -> không giảm giá)
    ds.ThemPhanTu(new ThucPhamNhapKhau(
        "TPNK01", "Tao Envy New Zealand", "T&G Global", 2026, 80, 95000.0,
        "Trai cay", 14, 30.0, "New Zealand", 8.0, 12000.0
    ));

    // 6. Thực phẩm nhập khẩu (Hạn <= 3 ngày -> giảm 30% giá bán)
    ds.ThemPhanTu(new ThucPhamNhapKhau(
        "TPNK02", "Ca hoi Na Uy phi le", "Mowi", 2026, 20, 320000.0,
        "Hai san", 3, 35.0, "Na Uy", 10.0, 30000.0
    ));
}

// Hàm hỗ trợ nhập lựa chọn loại hàng hóa
string NhapLoaiHangHopLe() {
    while (true) {
        cout << "Chon loai hang hoa:\n";
        cout << "  1. ThucPham (Thuc pham)\n";
        cout << "  2. HangNhapKhau (Hang nhap khau)\n";
        cout << "  3. ThucPhamNhapKhau (Thuc pham nhap khau)\n";
        int chonLoai = NhapSoNguyen("Nhap lua chon (1-3): ");

        if (chonLoai == 1) return "ThucPham";
        if (chonLoai == 2) return "HangNhapKhau";
        if (chonLoai == 3) return "ThucPhamNhapKhau";
        cout << "Lua chon khong hop le, vui long nhap lai!\n";
    }
}

// ============================================================================
// MENU (A): QUẢN LÝ LỚP SIÊU THỊ (SieuThi - Mảng động ThucPham)
// ============================================================================
void ChayMenuSieuThi() {
    SieuThi st;
    int luaChon;

    do {
        cout << "\n==================== MENU (A): QUAN LY SIEU THI ====================\n";
        cout << "1. Nhap danh sach thuc pham (n phan tu)\n";
        cout << "2. Xuat thong tin danh sach thuc pham\n";
        cout << "3. Tim thuc pham theo ma hang hoa\n";
        cout << "4. Dem thuc pham khong phai cua nha san xuat nhap tu ban phim\n";
        cout << "5. Tinh chenh lech gia ban giua thuc pham cao nhat va thap nhat\n";
        cout << "6. Tinh tong gia ban cua cac thuc pham\n";
        cout << "7. Sap xep danh sach theo gia ban tang dan (neu bang thi theo ten)\n";
        cout << "0. Quay lai Menu chinh\n";
        cout << "====================================================================\n";
        luaChon = NhapSoNguyen("Nhap lua chon cua ban: ");

        switch (luaChon) {
            case 1:
                st.NhapDanhSach();
                break;
            case 2:
                st.XuatDanhSach();
                break;
            case 3:
                st.TimKiemTheoMa();
                break;
            case 4: {
                string nhaSX;
                cout << "Nhap ten nha san xuat can loai tru: ";
                getline(cin >> ws, nhaSX);
                int soLuong = st.DemKhongPhaiNSX(nhaSX);
                cout << "-> So luong thuc pham khong phai cua '" << nhaSX << "': " << soLuong << "\n";
                break;
            }
            case 5: {
                double chenhLech = st.TinhChenhLechGia();
                cout << "-> Chenh lech gia ban (Cao nhat - Thap nhat): "
                     << fixed << setprecision(2) << chenhLech << " VND\n";
                break;
            }
            case 6: {
                double tong = st.TinhTongGiaBan();
                cout << "-> Tong gia ban cua tat ca thuc pham: "
                     << fixed << setprecision(2) << tong << " VND\n";
                break;
            }
            case 7:
                st.SapXepTangDan();
                cout << "-> Da sap xep danh sach thuc pham tang dan theo gia ban!\n";
                st.XuatDanhSach();
                break;
            case 0:
                cout << "Dang quay lai Menu chinh...\n";
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai!\n";
        }
    } while (luaChon != 0);
}

// ============================================================================
// MENU (B): QUẢN LÝ ĐA HÌNH HÀNG HÓA (DanhSach<HangHoa*>)
// ============================================================================
void ChayMenuDanhSachHangHoa() {
    DanhSach<HangHoa*> dsHangHoa(100);
    KhoiTaoDuLieuMau(dsHangHoa);

    cout << "\n[He thong] Da tu dong nap san " << dsHangHoa.getSoLuong()
         << " doi tuong du lieu mau (du 3 loai hang hoa) de kiem thu!\n";

    int luaChon;
    do {
        cout << "\n============= MENU (B): QUAN LY DANH SACH HANG HOA =============\n";
        cout << "1. Them hang hoa moi (ThucPham / HangNhapKhau / ThucPhamNhapKhau)\n";
        cout << "2. Hien thi danh sach hang hoa\n";
        cout << "3. Tinh trung binh gia ban cua cac hang hoa\n";
        cout << "4. Tim hang hoa co gia ban lon nhat\n";
        cout << "5. Dem so luong hang hoa theo loai\n";
        cout << "6. Tinh tong gia ban cua hang hoa theo loai\n";
        cout << "7. Sap xep danh sach hang hoa theo nam san xuat giam dan\n";
        cout << "0. Quay lai Menu chinh\n";
        cout << "================================================================\n";
        luaChon = NhapSoNguyen("Nhap lua chon cua ban: ");

        switch (luaChon) {
            case 1: {
                if (dsHangHoa.DaDay()) {
                    cout << "Danh sach da day, khong the them!\n";
                    break;
                }
                string loai = NhapLoaiHangHopLe();
                HangHoa* hhMoi = nullptr;

                if (loai == "ThucPham") {
                    hhMoi = new ThucPham();
                } else if (loai == "HangNhapKhau") {
                    hhMoi = new HangNhapKhau();
                } else if (loai == "ThucPhamNhapKhau") {
                    hhMoi = new ThucPhamNhapKhau();
                }

                if (hhMoi != nullptr) {
                    hhMoi->Nhap();
                    if (dsHangHoa.ThemPhanTu(hhMoi)) {
                        cout << "-> Da them hang hoa thanh cong!\n";
                    } else {
                        delete hhMoi;
                    }
                }
                break;
            }
            case 2:
                dsHangHoa.HienThi();
                break;
            case 3: {
                if (dsHangHoa.getSoLuong() == 0) {
                    cout << "Danh sach dang trong!\n";
                } else {
                    cout << "-> Trung binh gia ban cua tat ca hang hoa: "
                         << fixed << setprecision(2) << dsHangHoa.TinhTrungBinhGiaBan() << " VND\n";
                }
                break;
            }
            case 4: {
                HangHoa* hhMax = dsHangHoa.TimGiaBanLonNhat();
                if (hhMax == nullptr) {
                    cout << "Danh sach trong, khong tim thay hang hoa!\n";
                } else {
                    cout << "\n--- HANG HOA CO GIA BAN LON NHAT [" << XacDinhLoaiHang(hhMax) << "] ---\n";
                    hhMax->Xuat();
                }
                break;
            }
            case 5: {
                string loai = NhapLoaiHangHopLe();
                cout << "-> So luong hang hoa thuoc loai '" << loai << "': "
                     << dsHangHoa.DemTheoLoai(loai) << "\n";
                break;
            }
            case 6: {
                string loai = NhapLoaiHangHopLe();
                cout << "-> Tong gia ban cua loai '" << loai << "': "
                     << fixed << setprecision(2) << dsHangHoa.TongGiaBanTheoLoai(loai) << " VND\n";
                break;
            }
            case 7:
                dsHangHoa.SapXepNamSXGiamDan();
                cout << "-> Da sap xep danh sach theo nam san xuat giam dan!\n";
                dsHangHoa.HienThi();
                break;
            case 0:
                cout << "Dang quay lai Menu chinh...\n";
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai!\n";
        }
    } while (luaChon != 0);
}

// ============================================================================
// HÀM MAIN CHÍNH
// ============================================================================
int main() {
    int chonCheDo;
    do {
        cout << "\n****************************************************************\n";
        cout << "*       HE THONG QUAN LY HANG HOA SIEU THI - DE 11 (OOP)       *\n";
        cout << "****************************************************************\n";
        cout << "1. Chuong trinh (a): Quan ly Sieu thi (Lop SieuThi)\n";
        cout << "2. Chuong trinh (b): Quan ly Danh sach Hang hoa (Da hinh HangHoa*)\n";
        cout << "0. Thoat chuong trinh\n";
        cout << "****************************************************************\n";
        chonCheDo = NhapSoNguyen("Chon chuc nang: ");

        switch (chonCheDo) {
            case 1:
                ChayMenuSieuThi();
                break;
            case 2:
                ChayMenuDanhSachHangHoa();
                break;
            case 0:
                cout << "Da thoat chuong trinh. Tam biet!\n";
                break;
            default:
                cout << "Lua chon khong hop le, vui long nhap lai!\n";
        }
    } while (chonCheDo != 0);

    return 0;
}
