#pragma once
#include "ChiTietDonThuoc.h"
#include "DanhSach.h"
#include "IHienThi.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class DonThuoc : public IHienThi
{
private:
    string sMaDonThuoc = "";
    string sNgayKeDon = "";
    shared_ptr<DanhSach<ChiTietDonThuoc>> lDanhSach = make_shared<DanhSach<ChiTietDonThuoc>>();

public:
    string getMaDonThuoc();
    void setMaDonThuoc(string value);
    string getNgayKeDon();
    void setNgayKeDon(string value);
    shared_ptr<DanhSach<ChiTietDonThuoc>> getDanhSach();
    void setDanhSach(shared_ptr<DanhSach<ChiTietDonThuoc>> value);
    DonThuoc();
    DonThuoc(string maDonThuoc, string ngayKeDon);
    void ThemThuoc(shared_ptr<ChiTietDonThuoc> chiTiet);
    bool XoaThuoc(int viTri);
    double TinhTongTien();
    void HienThi() override;

public:
    // Tuong duong operator * trong C#: them chi tiet vao don thuoc.
    friend shared_ptr<DonThuoc> operator*(shared_ptr<DonThuoc> donThuoc, shared_ptr<ChiTietDonThuoc> chiTiet);
};
