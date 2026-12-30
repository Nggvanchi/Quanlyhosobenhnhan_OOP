using System;
using System.IO;
using System.Text;
using System.Collections.Generic;

namespace QuanLyHoSoBenhNhan
{
    public static class DuLieu
    {
        public static void DocDuLieu()
        {
            DocDataNguoi();
            DocDataThuoc();
            DocDataPhieuKham();
        }
        static List<string[]> DocFile(string tenFile)
        {
            string[] dong = File.ReadAllLines(tenFile);
            List<string[]> ds = new List<string[]>();
            for (int i = 1; i < dong.Length; i++)
                ds.Add(dong[i].Split(';'));
            return ds;
        }
        static void DocDataNguoi()
        {
            foreach (string[] d in DocFile("data_nguoi.csv"))
            {
                if (d[0] == "BenhNhan")
                {
                    BenhNhan benhNhan = new BenhNhan(d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], d[9]);
                    PhongKham.ThemBenhNhan(benhNhan);
                }
                else if (d[0] == "BacSi")
                {
                    BacSi bacSi = new BacSi(d[1], d[2], d[3], d[4], d[5], d[6], d[10], int.Parse(d[13]), double.Parse(d[14]));
                    PhongKham.ThemBacSi(bacSi);
                }
                else if (d[0] == "DieuDuong")
                {
                    DieuDuong dieuDuong = new DieuDuong(d[1], d[2], d[3], d[4], d[5], d[6], d[11], d[12], int.Parse(d[13]));
                    PhongKham.ThemDieuDuong(dieuDuong);
                }
            }
        }
        static void DocDataThuoc()
        {
            foreach (string[] d in DocFile("data_thuoc.csv"))
            {
                Thuoc thuoc = new Thuoc(d[0], d[1], d[2], double.Parse(d[3]), d[4]);
                PhongKham.ThemThuoc(thuoc);
            }
        }
        static void DocDataPhieuKham()
        {
            foreach (string[] d in DocFile("data_phieu_kham.csv"))
            {
                if (d.Length != 14) throw new Exception("Sai so cot trong data_phieu_kham.csv");
                if (d[0] == "PHIEU_KHAM")
                {
                    BenhNhan benhNhan = PhongKham.TimBenhNhan(d[2]);
                    if (benhNhan == null) throw new Exception("Khong tim thay benh nhan: " + d[2]);
                    BacSi bacSi = PhongKham.TimBacSi(d[3]);
                    if (bacSi == null) throw new Exception("Khong tim thay bac si: " + d[3]);
                    PhieuKham phieuKham = new PhieuKham(d[1], benhNhan, bacSi, d[4], d[5], d[6], d[7], double.Parse(d[8]));
                    if (!PhongKham.LapPhieuKham(phieuKham)) throw new Exception("Phieu kham khong hop le: " + d[1]);
                }
                else if (d[0] == "CHI_TIET")
                {
                    PhieuKham phieuKham = PhongKham.TimPhieuKham(d[1]);
                    if (phieuKham == null) throw new Exception("Khong tim thay phieu kham: " + d[1]);
                    Thuoc thuoc = PhongKham.TimThuoc(d[9]);
                    if (thuoc == null) throw new Exception("Khong tim thay thuoc: " + d[9]);
                    if (phieuKham.DonThuoc == null || phieuKham.DonThuoc.MaDonThuoc == "")
                    {
                        phieuKham.LapDonThuoc(new DonThuoc(d[1], phieuKham.NgayKham));
                    }
                    ChiTietDonThuoc chiTiet = new ChiTietDonThuoc(thuoc, int.Parse(d[10]), d[11], d[12], double.Parse(d[13]));
                    phieuKham.DonThuoc.ThemThuoc(chiTiet);
                }
            }
        }
        public static bool GhiDataNguoi()
        {
            List<string> cacDong = new List<string>();
            cacDong.Add("LoaiNguoi;Ma;HoTen;NgaySinh;GioiTinh;SoDienThoai;DiaChi;TienSuBenh;NhomMau;SoBHYT;ChuyenKhoa;Khoa;CaTruc;SoNamKinhNghiem;PhiKham");
            for (int i = 0; i < PhongKham.DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = PhongKham.DsNguoi.LayTaiViTri(i);
                string[] cot = new string[15];
                cot[1] = nguoi.Ma;
                cot[2] = nguoi.HoTen;
                cot[3] = nguoi.NgaySinh;
                cot[4] = nguoi.GioiTinh;
                cot[5] = nguoi.SoDienThoai;
                cot[6] = nguoi.DiaChi;
                if (nguoi is BenhNhan benhNhan)
                {
                    cot[0] = "BenhNhan";
                    cot[7] = benhNhan.TienSuBenh;
                    cot[8] = benhNhan.NhomMau;
                    cot[9] = benhNhan.SoBHYT;
                }
                else if (nguoi is BacSi bacSi)
                {
                    cot[0] = "BacSi";
                    cot[10] = bacSi.ChuyenKhoa;
                    cot[13] = bacSi.SoNamKinhNghiem.ToString();
                    cot[14] = bacSi.PhiKham.ToString();
                }
                else if (nguoi is DieuDuong dieuDuong)
                {
                    cot[0] = "DieuDuong";
                    cot[11] = dieuDuong.Khoa;
                    cot[12] = dieuDuong.CaTruc;
                    cot[13] = dieuDuong.SoNamKinhNghiem.ToString();
                }
                else continue;
                cacDong.Add(string.Join(";", cot));
            }
            return GhiFile("data_nguoi.csv", cacDong);
        }
        public static bool GhiDataThuoc()
        {
            List<string> cacDong = new List<string>();
            cacDong.Add("MaThuoc;TenThuoc;DonViTinh;DonGia;CongDung");
            for (int i = 0; i < PhongKham.DsThuoc.SoLuong(); i++)
            {
                Thuoc thuoc = PhongKham.DsThuoc.LayTaiViTri(i);
                cacDong.Add(string.Join(";",thuoc.MaThuoc, thuoc.TenThuoc, thuoc.DonViTinh, thuoc.DonGia.ToString(), thuoc.CongDung));
            }
            return GhiFile("data_thuoc.csv", cacDong);
        }
        public static bool GhiDataPhieuKham()
        {
            List<string> cacDong = new List<string>();
            cacDong.Add("LoaiDong;MaPhieuKham;MaBenhNhan;MaBacSi;NgayKham;TrieuChung;ChuanDoan;KetLuan;ChiPhi;MaThuoc;SoLuong;LieuDung;CachDung;DonGia");
            for (int i = 0; i < PhongKham.DsPhieuKham.SoLuong(); i++)
            {
                PhieuKham phieuKham = PhongKham.DsPhieuKham.LayTaiViTri(i);
                cacDong.Add(string.Join(";",
                    "PHIEU_KHAM",
                    phieuKham.MaPhieuKham,
                    phieuKham.BenhNhan.Ma,
                    phieuKham.BacSi.Ma,
                    phieuKham.NgayKham,
                    phieuKham.TrieuChung,
                    phieuKham.ChuanDoan,
                    phieuKham.KetLuan,
                    phieuKham.ChiPhi.ToString(),
                    "", "", "", "", ""));
                if (phieuKham.DonThuoc != null)
                {
                    DanhSach<ChiTietDonThuoc> ds = phieuKham.DonThuoc.DanhSach;
                    for (int j = 0; j < ds.SoLuong(); j++)
                    {
                        ChiTietDonThuoc chiTiet = ds.LayTaiViTri(j);
                        cacDong.Add(string.Join(";",
                            "CHI_TIET",
                            phieuKham.MaPhieuKham,
                            "", "", "", "", "", "", "",
                            chiTiet.Thuoc.MaThuoc,
                            chiTiet.SoLuong.ToString(),
                            chiTiet.LieuDung,
                            chiTiet.CachDung,
                            chiTiet.DonGia.ToString()));
                    }
                }
            }
            return GhiFile("data_phieu_kham.csv", cacDong);
        }
        static bool GhiFile(string tenFile, List<string> cacDong)
        {
            try
            {
                File.WriteAllLines(tenFile, cacDong, new UTF8Encoding(true));
                return true;
            }
            catch (Exception)
            {
                Console.WriteLine("Khong ghi duoc file " + tenFile);
                return false;
            }
        }
    }
}