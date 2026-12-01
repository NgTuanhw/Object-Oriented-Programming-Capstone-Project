#pragma once
#include <iostream>
#include <string>

using namespace std;

// Hàm nhập danh sách phần tử
template <typename T>
void NhapDanhSach(T* ds, int n) {
    for(int i = 0; i<n; i++) {
        cout << "Nhap phan tu thu " << i+1 << ": " << endl;
        ds[i].Nhap();
    }
}
// Hàm hiển thị danh sách phần tử
template <typename T>
void HienThiDanhSach(const T* ds, int n) {
    if(n<=0) {
            cout << "Danh sach rong !" << endl;
            return;
        }
    for(int i = 0; i<n; i++) {
        cout << "Phan tu thu " << i+1 << ":\n";
        ds[i].Xuat();       
        cout << endl;
    }
}
// Hàm hoán vị 2 phần tử
template <typename T>
void HoanVi(T& a, T&b) {
    T temp = a;
    a = b;
    b = temp;
}
// Hàm tìm kiếm toán tử theo mã đã nhập
template <typename T>
int TimKiemTheoMa(const T* ds, int n, const string& maCanTim) {
    for(int i = 0; i<n; i++) {
        if(ds[i] == maCanTim)
            return i; 
        }
        return -1;
    }
// Hàm đếm hàng hóa không phải của nhà sản xuất đã được nhập từ bàn phím
template <typename T>
int DemHangHoaKhongPhaiNSX(const T* ds, int n, const string& nhaSXDuocChon) { // nhaSXDuocChon : Nhà sản xuất được chọn
    int dem = 0;
    for(int i = 0; i<n; i++) {
        if(ds[i] != nhaSXDuocChon) {
            ++dem;
        }
    }
    return dem;
}
// Hàm tính chênh lệch giá bán giữa cao nhất và thấp nhất
template<typename T>
double ChenhLechGia(const T* ds, int n) {
    if(n <= 0) {
        return 0.0;
    }
    int max = 0, min = 0;
    for(int i = 0; i<n; i++) {
        if(ds[i] < ds[min]) {
            min = i;
        }
        if(ds[max] < ds[i]) {
            max = i;
        }
    }
    return ds[max] - ds[min];
}
// Hàm tính tổng giá bán của hàng hóa
template<typename T>
double TongGia(const T* ds, int n) {
    double tong = 0.0;
    for(int i = 0; i<n; i++) {
        tong += ds[i].GiaBan();
    }
    return tong;
}
// Hàm sắp xếp danh sách theo thứ tự giá bán tăng dần, nếu bằng nhau thì so sánh theo tên của hàng hóa
template<typename T>
void SapXepTangDan(T* ds, int n) {
    for(int i = 0; i<n-1; i++) {
        for(int j = i+1; j<n; j++) {
            if(ds[j] < ds[i]) {
                HoanVi(ds[i],ds[j]);
            }
        }
    }
}