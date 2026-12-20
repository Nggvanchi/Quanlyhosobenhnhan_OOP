using System;
using System.IO;
using System.Globalization;
using System.Text;

namespace QuanLyHoSoBenhNhan
{
    public static class PhongKham
    {
        private static DanhSach<Nguoi> dsNguoi = new DanhSach<Nguoi>();
        private static DanhSach<LichHen> dsLichHen = new DanhSach<LichHen>();
        private static DanhSach<Thuoc> dsThuoc = new DanhSach<Thuoc>();
        private static DanhSach<PhieuKham> dsPhieuKham = new DanhSach<PhieuKham>();
        public static DanhSach<Nguoi> DsNguoi
        {
            get { return dsNguoi; }
        }
        public static DanhSach<LichHen> DsLichHen
        {
            get { return dsLichHen; }
        }
        public static DanhSach<Thuoc> DsThuoc
        {
            get { return dsThuoc; }
        }
        public static DanhSach<PhieuKham> DsPhieuKham
        {
            get { return dsPhieuKham; }
        }

        public static BenhNhan TimBenhNhan(string ma)
        {
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BenhNhan && nguoi.Ma == ma)
                    return (BenhNhan)nguoi;
            }
            return null;
        }
        public static bool ThemBenhNhan(BenhNhan bn)
        {
            if (TimBenhNhan(bn.Ma) != null)
                return false;
            DsNguoi.Them(bn);
            return true;
        }
        public static bool CapNhatBenhNhan(string ma, BenhNhan thongTinMoi)
        {
            BenhNhan benhNhan = TimBenhNhan(ma);
            if (benhNhan == null)
                return false;
            benhNhan.HoTen = thongTinMoi.HoTen;
            benhNhan.NgaySinh = thongTinMoi.NgaySinh;
            benhNhan.GioiTinh = thongTinMoi.GioiTinh;
            benhNhan.SoDienThoai = thongTinMoi.SoDienThoai;
            benhNhan.DiaChi = thongTinMoi.DiaChi;
            benhNhan.TienSuBenh = thongTinMoi.TienSuBenh;
            benhNhan.NhomMau = thongTinMoi.NhomMau;
            benhNhan.SoBHYT = thongTinMoi.SoBHYT;
            return true;
        }
        public static void HienThiBenhNhan()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BenhNhan)
                {
                    nguoi.HienThi();
                    timThay = true;
                }
            }
            if (!timThay)
                Console.WriteLine("Danh sach rong!");
        }
        public static BacSi TimBacSi(string ma)
        {
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BacSi && nguoi.Ma == ma)
                    return (BacSi)nguoi;
            }
            return null;
        }
        public static bool ThemBacSi(BacSi bacSi)
        {
            if (bacSi.PhiKham < 0 || bacSi.SoNamKinhNghiem < 0 || TimBacSi(bacSi.Ma) != null)
                return false;
            DsNguoi.Them(bacSi);
            return true;
        }
        public static void HienThiBacSi()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BacSi)
                {
                    nguoi.HienThi();
                    timThay = true;
                }
            }
            if (!timThay)
                Console.WriteLine("Danh sach rong!");
        }
        public static DieuDuong? TimDieuDuong(string ma)
        {
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is DieuDuong && nguoi.Ma == ma)
                    return (DieuDuong)nguoi;
            }
            return null;
        }
        public static bool ThemDieuDuong(DieuDuong dieuDuong)
        {
            if (dieuDuong.SoNamKinhNghiem < 0 || TimDieuDuong(dieuDuong.Ma) != null)
                return false;
            DsNguoi.Them(dieuDuong);
            return true;
        }
        public static bool CapNhatCaTruc(string ma, string caTruc)
        {
            DieuDuong dieuDuong = TimDieuDuong(ma);
            if (dieuDuong == null)
                return false;
            dieuDuong.CaTruc = caTruc;
            return true;
        }
        public static void HienThiDieuDuong()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is DieuDuong)
                {
                    nguoi.HienThi();
                    timThay = true;
                }
            }
            if (!timThay)
                Console.WriteLine("Danh sach rong!");
        }
        public static void HienThiNguoi()
        {
            DsNguoi.HienThi();
        }
        public static LichHen TimLichHen(string ma)
        {
            for (int i = 0; i < DsLichHen.SoLuong(); i++)
            {
                LichHen lichHen = DsLichHen.LayTaiViTri(i);
                if (lichHen.MaLichHen == ma)
                    return lichHen;
            }
            return null;
        }
        public static bool DatLichHen(LichHen lichHen)
        {
            if (!lichHen.DatLich() || lichHen.BenhNhan == null || lichHen.BacSi == null || TimLichHen(lichHen.MaLichHen) != null)
                return false;
            BenhNhan benhNhan = TimBenhNhan(lichHen.BenhNhan.Ma);
            BacSi bacSi = TimBacSi(lichHen.BacSi.Ma);
            if (benhNhan == null || bacSi == null)
                return false;
            for (int i = 0; i < DsLichHen.SoLuong(); i++)
            {
                LichHen lich = DsLichHen.LayTaiViTri(i);
                if (lich.TrangThai != LichHen.DA_HUY && lich.NgayHen == lichHen.NgayHen
                    && (lich.BacSi.Ma == bacSi.Ma || lich.BenhNhan.Ma == benhNhan.Ma))
                    return false;
            }
            lichHen.BenhNhan = benhNhan;
            lichHen.BacSi = bacSi;
            DsLichHen.Them(lichHen);
            return true;
        }
        public static bool DatLichHen(string ma, string maBenhNhan, string maBacSi, string ngayHen, string lyDo)
        {
            BenhNhan benhNhan = TimBenhNhan(maBenhNhan);
            BacSi bacSi = TimBacSi(maBacSi);
            if (benhNhan == null || bacSi == null)
                return false;
            return DatLichHen(new LichHen(ma, benhNhan, bacSi, ngayHen, lyDo));
        }
        public static bool DatLichHen()
        {
            Input input = new Input();
            string ma = input.NhapChuoi("Nhap", "ma lich hen");
            string maBenhNhan = input.NhapChuoi("Nhap", "ma benh nhan");
            string maBacSi = input.NhapChuoi("Nhap", "ma bac si");
            if (TimBenhNhan(maBenhNhan) == null || TimBacSi(maBacSi) == null)
                return false;
            string ngayHen = input.NhapNgay("Nhap ngay hen");
            string lyDo = input.NhapChuoi("Nhap", "ly do kham");
            return DatLichHen(ma, maBenhNhan, maBacSi, ngayHen, lyDo);
        }
        public static bool HuyLichHen(string ma)
        {
            LichHen lichHen = TimLichHen(ma);
            return lichHen != null && lichHen.HuyLich();
        }
        public static bool HoanThanhLichHen(string ma)
        {
            LichHen lichHen = TimLichHen(ma);
            return lichHen != null && lichHen.HoanThanh();
        }
        public static void HienThiLichHen()
        {
            DsLichHen.HienThi();
        }
        public static Thuoc TimThuoc(string ma)
        {
            for (int i = 0; i < DsThuoc.SoLuong(); i++)
            {
                Thuoc thuoc = DsThuoc.LayTaiViTri(i);
                if (thuoc.MaThuoc == ma)
                    return thuoc;
            }
            return null;
        }
        public static bool ThemThuoc(Thuoc thuoc)
        {
            if (thuoc.DonGia < 0 || TimThuoc(thuoc.MaThuoc) != null)
                return false;
            DsThuoc.Them(thuoc);
            return true;
        }
        public static void HienThiThuoc()
        {
            DsThuoc.HienThi();
        }
        public static PhieuKham TimPhieuKham(string ma)
        {
            for (int i = 0; i < DsPhieuKham.SoLuong(); i++)
            {
                PhieuKham phieuKham = DsPhieuKham.LayTaiViTri(i);
                if (phieuKham.MaPhieuKham == ma)
                    return phieuKham;
            }
            return null;
        }
        public static bool LapPhieuKham(PhieuKham phieuKham)
        {
            if (TimPhieuKham(phieuKham.MaPhieuKham) != null || phieuKham.BenhNhan == null ||
                             phieuKham.BacSi == null || phieuKham.ChiPhi < 0)
                return false;
            BenhNhan benhNhan = TimBenhNhan(phieuKham.BenhNhan.Ma);
            BacSi bacSi = TimBacSi(phieuKham.BacSi.Ma);
            if (benhNhan == null || bacSi == null)
                return false;
            phieuKham.BenhNhan = benhNhan;
            phieuKham.BacSi = bacSi;
            DsPhieuKham.Them(phieuKham);
            return true;
        }
        public static void XemLichSuKham(string maBenhNhan)
        {
            bool timThay = false;
            for (int i = 0; i < DsPhieuKham.SoLuong(); i++)
            {
                PhieuKham phieuKham = DsPhieuKham.LayTaiViTri(i);
                if (phieuKham.BenhNhan != null && phieuKham.BenhNhan.Ma == maBenhNhan)
                {
                    phieuKham.HienThi();
                    Console.WriteLine();
                    timThay = true;
                }
            }
            if (!timThay)
                Console.WriteLine("Không tìm thấy lịch sử khám.");
        }
        public static double ThongKeDoanhThu()
        {
            double tongTien = 0;
            for (int i = 0; i < DsPhieuKham.SoLuong(); i++)
                tongTien += DsPhieuKham.LayTaiViTri(i).TinhChiPhi();
            return tongTien;
        }
        private static DonThuoc TimDonThuoc(DanhSach<DonThuoc> ds, string ma)
        {
            for (int i = 0; i < ds.SoLuong(); i++)
            {
                DonThuoc donThuoc = ds.LayTaiViTri(i);
                if (donThuoc.MaDonThuoc == ma)
                    return donThuoc;
            }
            return null;
        }
    }
}
