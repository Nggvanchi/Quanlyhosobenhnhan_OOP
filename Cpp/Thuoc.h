#pragma once
#include "IHienThi.h"
#include "Input.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class Thuoc : public IHienThi {
private:
    string sMaThuoc = "";
    string sTenThuoc = "";
    string sDonViTinh = "";
    double dDonGia = 0;
    string sCongDung = "";
public:
    string getMaThuoc();
    void setMaThuoc(string value);
    string getTenThuoc();
    void setTenThuoc(string value);
    string getDonViTinh();
    void setDonViTinh(string value);
    double getDonGia();
    void setDonGia(double value);
    string getCongDung();
    void setCongDung(string value);
    Thuoc();
    Thuoc(string maThuoc, string tenThuoc, string donViTinh, double donGia, string congDung);
    ~Thuoc() override;
    void Nhap(Input& input);
    void HienThi() override;
};
