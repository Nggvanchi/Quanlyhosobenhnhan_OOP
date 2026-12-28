#pragma once
#include "Input.h"
#include "Nguoi.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class DieuDuong : public Nguoi
{
private:
    string sKhoa = "";
    string sCaTruc = "";
    int iSoNamKinhNghiem = 0;

public:
    string getKhoa();
    void setKhoa(string value);
    string getCaTruc();
    void setCaTruc(string value);
    int getSoNamKinhNghiem();
    void setSoNamKinhNghiem(int value);
    DieuDuong();
    DieuDuong(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai,
              string diaChi, string khoa, string caTruc, int soNamKinhNghiem);
    ~DieuDuong() override;
    void Nhap() override;
    void HienThiDong() override;
    void HienThi() override;
};
