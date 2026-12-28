#pragma once
#include "BacSi.h"
#include "BenhNhan.h"
#include "DonThuoc.h"
#include "IHienThi.h"
#include "Input.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class PhieuKham : public IHienThi {
private:
    string sMaPhieuKham = "";
    BenhNhan* cBenhNhan = nullptr;
    BacSi* cBacSi = nullptr;
    string sNgayKham = "";
    string sTrieuChung = "";
    string sChuanDoan = "";
    string sKetLuan = "";
    DonThuoc* cDonThuoc = nullptr;
    double dChiPhi = 0;
public:
    string getMaPhieuKham();
    void setMaPhieuKham(string value);
    BenhNhan* getBenhNhan();
    void setBenhNhan(BenhNhan* value);
    BacSi* getBacSi();
    void setBacSi(BacSi* value);
    string getNgayKham();
    void setNgayKham(string value);
    string getTrieuChung();
    void setTrieuChung(string value);
    string getChuanDoan();
    void setChuanDoan(string value);
    string getKetLuan();
    void setKetLuan(string value);
    DonThuoc* getDonThuoc();
    void setDonThuoc(DonThuoc* value);
    double getChiPhi();
    void setChiPhi(double value);
    PhieuKham();
    ~PhieuKham() override;
    PhieuKham(const PhieuKham& other) = delete;
    PhieuKham& operator=(const PhieuKham& other) = delete;
    PhieuKham(string maPhieuKham, BenhNhan* benhNhan, BacSi* bacSi, string ngayKham, string trieuChung, string chuanDoan, string ketLuan, double chiPhi);
    void Nhap(Input& input, BenhNhan* benhNhan, BacSi* bacSi);
    void LapDonThuoc(DonThuoc* donThuoc);
    double TinhChiPhi();
    void HienThi() override;
};
