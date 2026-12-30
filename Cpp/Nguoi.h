#pragma once
#include "IHienThi.h"
#include "Input.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class Nguoi : public IHienThi {
protected:
    string sMa = "";
    string sHoTen = "";
    string sNgaySinh = "";
    string sGioiTinh = "";
    string sSoDienThoai = "";
    string sDiaChi = "";
public:
    string getMa();
    void setMa(string value);
    string getHoTen();
    void setHoTen(string value);
    string getNgaySinh();
    void setNgaySinh(string value);
    string getGioiTinh();
    void setGioiTinh(string value);
    string getSoDienThoai();
    void setSoDienThoai(string value);
    string getDiaChi();
    void setDiaChi(string value);
    Nguoi();
    Nguoi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi);
protected:
    void NhapThongTin();
    void NhapThongTinCaNhan();
    void HienThiThongTin();
    void HienThiThongTinDong(string loaiNguoi);
public:
    ~Nguoi() override;
    static string CanCot(string giaTri, int doRong);
    virtual void Nhap() = 0;
    virtual void HienThiDong() = 0;
    virtual void HienThi() = 0;
};
