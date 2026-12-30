#pragma once
#include "Input.h"
#include "Nguoi.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class BenhNhan : public Nguoi {
private:
    string sTienSuBenh = "";
    string sNhomMau = "";
    string sSoBHYT = "";

public:
    string getTienSuBenh();
    void setTienSuBenh(string value);
    string getNhomMau();
    void setNhomMau(string value);
    string getSoBHYT();
    void setSoBHYT(string value);
    BenhNhan();
    BenhNhan(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, 
             string diaChi, string tienSuBenh, string nhomMau, string soBHYT);
    ~BenhNhan() override;
    void Nhap() override;
    void NhapThongTinCapNhat();
    void HienThiDong() override;
    void HienThi() override;
};
