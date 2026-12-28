#pragma once
#include "BacSi.h"
#include "BenhNhan.h"
#include "DanhSach.h"
#include "DieuDuong.h"
#include "DonThuoc.h"
#include "Input.h"
#include "Nguoi.h"
#include "PhieuKham.h"
#include "Thuoc.h"
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class PhongKham {
private:
    PhongKham() = delete;
    static void HienThiTieuDeNguoi();
    static DanhSach<Nguoi> dsNguoi;
    static DanhSach<Thuoc> dsThuoc;
    static DanhSach<PhieuKham> dsPhieuKham;
public:
    static const DanhSach<Nguoi>& getDsNguoi();
    static const DanhSach<Thuoc>& getDsThuoc();
    static const DanhSach<PhieuKham>& getDsPhieuKham();
    static BenhNhan* TimBenhNhan(string ma);
    static bool ThemBenhNhan(BenhNhan* bn);
    static bool CapNhatBenhNhan(string ma, BenhNhan& thongTinMoi);
    static void HienThiBenhNhan();
    static BacSi* TimBacSi(string ma);
    static bool ThemBacSi(BacSi* bacSi);
    static void HienThiBacSi();
    static bool CapNhatPhiKham(string ma, double phiKham);
    static DieuDuong* TimDieuDuong(string ma);
    static bool ThemDieuDuong(DieuDuong* dieuDuong);
    static bool CapNhatCaTruc(string ma, string caTruc);
    static void HienThiDieuDuong();
    static void HienThiNguoi();
    static Thuoc* TimThuoc(string ma);
    static bool ThemThuoc(Thuoc* thuoc);
    static void HienThiThuoc();
    static PhieuKham* TimPhieuKham(string ma);
    static bool LapPhieuKham(PhieuKham* phieuKham);
    static void XemLichSuKham(string maBenhNhan);
};
