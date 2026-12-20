#pragma once
#include "BacSi.h"
#include "BenhNhan.h"
#include "DanhSach.h"
#include "DieuDuong.h"
#include "DonThuoc.h"
#include "Input.h"
#include "LichHen.h"
#include "Nguoi.h"
#include "PhieuKham.h"
#include "Thuoc.h"
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class PhongKham final
{
private:
    PhongKham() = delete;
    static shared_ptr<DanhSach<Nguoi>> dsNguoi;
    static shared_ptr<DanhSach<LichHen>> dsLichHen;
    static shared_ptr<DanhSach<Thuoc>> dsThuoc;
    static shared_ptr<DanhSach<PhieuKham>> dsPhieuKham;

public:
    static shared_ptr<DanhSach<Nguoi>> getDsNguoi();
    static shared_ptr<DanhSach<LichHen>> getDsLichHen();
    static shared_ptr<DanhSach<Thuoc>> getDsThuoc();
    static shared_ptr<DanhSach<PhieuKham>> getDsPhieuKham();
    static shared_ptr<BenhNhan> TimBenhNhan(string ma);
    static bool ThemBenhNhan(shared_ptr<BenhNhan> bn);
    static bool CapNhatBenhNhan(string ma, shared_ptr<BenhNhan> thongTinMoi);
    static void HienThiBenhNhan();
    static shared_ptr<BacSi> TimBacSi(string ma);
    static bool ThemBacSi(shared_ptr<BacSi> bacSi);
    static void HienThiBacSi();
    static shared_ptr<DieuDuong> TimDieuDuong(string ma);
    static bool ThemDieuDuong(shared_ptr<DieuDuong> dieuDuong);
    static bool CapNhatCaTruc(string ma, string caTruc);
    static void HienThiDieuDuong();
    static void HienThiNguoi();
    static shared_ptr<LichHen> TimLichHen(string ma);
    static bool DatLichHen(shared_ptr<LichHen> lichHen);
    static bool DatLichHen(string ma, string maBenhNhan, string maBacSi, string ngayHen, string lyDo);
    static bool DatLichHen();
    static bool HuyLichHen(string ma);
    static bool HoanThanhLichHen(string ma);
    static void HienThiLichHen();
    static shared_ptr<Thuoc> TimThuoc(string ma);
    static bool ThemThuoc(shared_ptr<Thuoc> thuoc);
    static void HienThiThuoc();
    static shared_ptr<PhieuKham> TimPhieuKham(string ma);
    static bool LapPhieuKham(shared_ptr<PhieuKham> phieuKham);
    static void XemLichSuKham(string maBenhNhan);
    static double ThongKeDoanhThu();

private:
    static shared_ptr<DonThuoc> TimDonThuoc(shared_ptr<DanhSach<DonThuoc>> ds, string ma);
};
