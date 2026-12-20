#pragma once
#include "BacSi.h"
#include "BenhNhan.h"
#include "DonThuoc.h"
#include "IHienThi.h"
#include "Input.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class PhieuKham : public IHienThi
{
private:
    string sMaPhieuKham = "";
    shared_ptr<BenhNhan> cBenhNhan = make_shared<BenhNhan>();
    shared_ptr<BacSi> cBacSi = make_shared<BacSi>();
    string sNgayKham = "";
    string sTrieuChung = "";
    string sChuanDoan = "";
    string sKetLuan = "";
    shared_ptr<DonThuoc> cDonThuoc = make_shared<DonThuoc>();
    double dChiPhi = 0;

public:
    string getMaPhieuKham();
    void setMaPhieuKham(string value);
    shared_ptr<BenhNhan> getBenhNhan();
    void setBenhNhan(shared_ptr<BenhNhan> value);
    shared_ptr<BacSi> getBacSi();
    void setBacSi(shared_ptr<BacSi> value);
    string getNgayKham();
    void setNgayKham(string value);
    string getTrieuChung();
    void setTrieuChung(string value);
    string getChuanDoan();
    void setChuanDoan(string value);
    string getKetLuan();
    void setKetLuan(string value);
    shared_ptr<DonThuoc> getDonThuoc();
    void setDonThuoc(shared_ptr<DonThuoc> value);
    double getChiPhi();
    void setChiPhi(double value);
    PhieuKham();
    PhieuKham(string maPhieuKham, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayKham, string trieuChung, string chuanDoan, string ketLuan, double chiPhi);
    void Nhap(Input input);
    void LapDonThuoc(shared_ptr<DonThuoc> donThuoc);
    double TinhChiPhi();
    void HienThi() override;
};
