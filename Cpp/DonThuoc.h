#pragma once
#include "ChiTietDonThuoc.h"
#include "DanhSach.h"
#include "IHienThi.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class DonThuoc : public IHienThi {
private:
    string sMaDonThuoc = "";
    string sNgayKeDon = "";
    DanhSach<ChiTietDonThuoc> lDanhSach;
public:
    string getMaDonThuoc();
    void setMaDonThuoc(string value);
    string getNgayKeDon();
    void setNgayKeDon(string value);
    DanhSach<ChiTietDonThuoc>& getDanhSach();
    DonThuoc();
    DonThuoc(string maDonThuoc, string ngayKeDon);
    ~DonThuoc() override;
    void ThemThuoc(ChiTietDonThuoc* chiTiet);
    bool XoaThuoc(int viTri);
    double TinhTongTien();
    void HienThi() override;
public:
    DonThuoc& operator * (ChiTietDonThuoc* chiTiet);
};
