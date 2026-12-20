#pragma once
#include "Input.h"
#include "Nguoi.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class BacSi : public Nguoi
{
private:
    string sChuyenKhoa = "";
    int iSoNamKinhNghiem = 0;
    double dPhiKham = 0;

public:
    string getChuyenKhoa();
    void setChuyenKhoa(string value);
    int getSoNamKinhNghiem();
    void setSoNamKinhNghiem(int value);
    double getPhiKham();
    void setPhiKham(double value);
    BacSi();
    BacSi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string chuyenKhoa, int soNamKinhNghiem, double phiKham);
    void Nhap() override;
    void HienThi() override;
};
