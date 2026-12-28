#pragma once
#include "IHienThi.h"
#include "Input.h"
#include "Thuoc.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class ChiTietDonThuoc : public IHienThi {
private:
    Thuoc* cThuoc = nullptr;
    int iSoLuong = 0;
    string sLieuDung = "";
    string sCachDung = "";
    double dDonGia = 0;

public:
    Thuoc* getThuoc();
    void setThuoc(Thuoc* value);
    int getSoLuong();
    void setSoLuong(int value);
    string getLieuDung();
    void setLieuDung(string value);
    string getCachDung();
    void setCachDung(string value);
    double getDonGia();
    void setDonGia(double value);
    ChiTietDonThuoc();
    ChiTietDonThuoc(Thuoc* thuoc, int soLuong, string lieuDung, string cachDung, double donGia);
    ~ChiTietDonThuoc() override;
    void Nhap(Input& input, Thuoc* thuoc);
    double TinhThanhTien();
    void HienThi() override;
};
