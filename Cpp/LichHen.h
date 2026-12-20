#pragma once
#include "BacSi.h"
#include "BenhNhan.h"
#include "IHienThi.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class LichHen : public IHienThi
{
public:
    static const string CHO_KHAM;
    static const string DA_KHAM;
    static const string DA_HUY;
private:
    string sMaLichHen = "";
    shared_ptr<BenhNhan> cBenhNhan = make_shared<BenhNhan>();
    shared_ptr<BacSi> cBacSi = make_shared<BacSi>();
    string sNgayHen = "";
    string sLyDoKham = "";
    string sTrangThai = CHO_KHAM;

public:
    string getMaLichHen();
    void setMaLichHen(string value);
    shared_ptr<BenhNhan> getBenhNhan();
    void setBenhNhan(shared_ptr<BenhNhan> value);
    shared_ptr<BacSi> getBacSi();
    void setBacSi(shared_ptr<BacSi> value);
    string getNgayHen();
    void setNgayHen(string value);
    string getLyDoKham();
    void setLyDoKham(string value);
    string getTrangThai();

private:
    void setTrangThai(string value);

public:
    LichHen();
    LichHen(string maLichHen, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayHen, string lyDoKham);
    LichHen(string maLichHen, shared_ptr<BenhNhan> benhNhan, shared_ptr<BacSi> bacSi, string ngayHen, string lyDoKham, string trangThai);
    bool DatLich();
    bool HuyLich();
    bool HoanThanh();
    void HienThi() override;
};
