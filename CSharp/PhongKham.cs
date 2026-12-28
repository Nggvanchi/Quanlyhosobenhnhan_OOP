using System;

namespace QuanLyHoSoBenhNhan
{
    public static class PhongKham
    {
        private static DanhSach<Nguoi> dsNguoi = new DanhSach<Nguoi>();
        private static DanhSach<Thuoc> dsThuoc = new DanhSach<Thuoc>();
        private static DanhSach<PhieuKham> dsPhieuKham = new DanhSach<PhieuKham>();
        public static DanhSach<Nguoi> DsNguoi
        {
            get { return dsNguoi; }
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
                if (nguoi is BenhNhan benhNhan && nguoi.Ma == ma)
                    return benhNhan;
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
        public static BacSi TimBacSi(string ma)
        {
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BacSi bacSi && nguoi.Ma == ma)
                    return bacSi;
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
        public static bool CapNhatPhiKham(string ma, double phiKham)
        {
            BacSi bacSi = TimBacSi(ma);
            if (bacSi == null || phiKham <= 0)
                return false;
            bacSi.PhiKham = phiKham;
            return true;
        }
        public static DieuDuong TimDieuDuong(string ma)
        {
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is DieuDuong dieuDuong && nguoi.Ma == ma)
                    return dieuDuong;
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
        private static void HienThiTieuDeNguoi()
        {
            Console.WriteLine("{0,-5} | {1,-8} | {2,-17} | {3,-10} | {4,-9} | {5,-12} | {6,-35} | {7}",
                              "Ma", "Loai", "Ho ten", "Ngay sinh", "Gioi tinh", "SDT", "Dia chi", "Thong tin rieng");
        }
        public static void HienThiBenhNhan()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BenhNhan)
                {
                    if (!timThay) HienThiTieuDeNguoi();
                    nguoi.HienThiDong();
                    timThay = true;
                }
            }
            if (!timThay) Console.WriteLine("Danh sach rong!");
        }
        public static void HienThiBacSi()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is BacSi)
                {
                    if (!timThay) HienThiTieuDeNguoi();
                    nguoi.HienThiDong();
                    timThay = true;
                }
            }
            if (!timThay) Console.WriteLine("Danh sach rong!");
        }
        public static void HienThiDieuDuong()
        {
            bool timThay = false;
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                if (nguoi is DieuDuong)
                {
                    if (!timThay) HienThiTieuDeNguoi();
                    nguoi.HienThiDong();
                    timThay = true;
                }
            }
            if (!timThay) Console.WriteLine("Danh sach rong!");
        }
        public static void HienThiNguoi()
        {
            if (DsNguoi.SoLuong() == 0)
            {
                Console.WriteLine("Danh sach rong!");
                return;
            }
            HienThiTieuDeNguoi();
            for (int i = 0; i < DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = DsNguoi.LayTaiViTri(i);
                nguoi.HienThiDong();
            }
        }
        public static Thuoc TimThuoc(string ma)
        {
            for (int i = 0; i < DsThuoc.SoLuong(); i++)
            {
                Thuoc thuoc = DsThuoc.LayTaiViTri(i);
                if (thuoc.MaThuoc == ma) return thuoc;
            }
            return null;
        }
        public static bool ThemThuoc(Thuoc thuoc)
        {
            if (thuoc.DonGia < 0 || TimThuoc(thuoc.MaThuoc) != null) return false;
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
                if (phieuKham.MaPhieuKham == ma) return phieuKham;
            }
            return null;
        }
        public static bool LapPhieuKham(PhieuKham phieuKham)
        {
            if (TimPhieuKham(phieuKham.MaPhieuKham) != null || phieuKham.BenhNhan == null || phieuKham.BacSi == null || phieuKham.ChiPhi < 0)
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
                Console.WriteLine("Khong tim thay lich su kham.");
        }
    }
}
