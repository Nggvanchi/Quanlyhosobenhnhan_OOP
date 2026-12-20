#pragma once
#include "IHienThi.h"
#include "Input.h"
#include "Thuoc.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class ChiTietDonThuoc : public IHienThi
{
private:
    shared_ptr<Thuoc> cThuoc = make_shared<Thuoc>();
    int iSoLuong = 0;
    string sLieuDung = "";
    string sCachDung = "";
    double dDonGia = 0;

public:
    shared_ptr<Thuoc> getThuoc();
    void setThuoc(shared_ptr<Thuoc> value);
    int getSoLuong();
    void setSoLuong(int value);
    string getLieuDung();
    void setLieuDung(string value);
    string getCachDung();
    void setCachDung(string value);
    double getDonGia();
    void setDonGia(double value);
    ChiTietDonThuoc();
    ChiTietDonThuoc(shared_ptr<Thuoc> thuoc, int soLuong, string lieuDung, string cachDung);
    void Nhap(Input input, shared_ptr<Thuoc> thuoc);
    double TinhThanhTien();
    void HienThi() override;
};
