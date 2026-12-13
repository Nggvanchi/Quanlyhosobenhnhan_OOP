using System;
using System.IO;
using System.Globalization;
using System.Text;

namespace QuanLyHoSoBenhNhan
{
    public class PhongKham
    {
        private DanhSach<BenhNhan> dsBenhNhan = new DanhSach<BenhNhan>();
        private DanhSach<BacSi> dsBacSi = new DanhSach<BacSi>();
        private DanhSach<LichHen> dsLichHen = new DanhSach<LichHen>();
        private DanhSach<Thuoc> dsThuoc = new DanhSach<Thuoc>();
        private DanhSach<PhieuKham> dsPhieuKham = new DanhSach<PhieuKham>();
        public DanhSach<BenhNhan> DsBenhNhan
        {
            get { return this.dsBenhNhan; }
        }
        public DanhSach<BacSi> DsBacSi
        {
            get { return this.dsBacSi; }
        }
        public DanhSach<LichHen> DsLichHen
        {
            get { return this.dsLichHen; }
        }
        public DanhSach<Thuoc> DsThuoc
        {
            get { return this.dsThuoc; }
        }
        public DanhSach<PhieuKham> DsPhieuKham
        {
            get { return this.dsPhieuKham; }
        }
        public PhongKham(){}

        public BenhNhan? TimBenhNhan(string ma)
        {
            for (int i = 0; i < this.DsBenhNhan.SoLuong(); i++)
            {
                BenhNhan bn = this.DsBenhNhan.LayTaiViTri(i);
                if (bn.Ma == ma)
                    return bn;
            }
            return null;
        }
        public bool ThemBenhNhan(BenhNhan bn)
        {
            if (this.TimBenhNhan(bn.Ma) != null)
                return false;
            this.DsBenhNhan.Them(bn);
            return true;
        }
        public bool CapNhatBenhNhan(string ma, BenhNhan thongTinMoi)
        {
            BenhNhan? bn = this.TimBenhNhan(ma);
            if (bn == null)
                return false;
            bn.HoTen = thongTinMoi.HoTen;
            bn.NgaySinh = thongTinMoi.NgaySinh;
            bn.GioiTinh = thongTinMoi.GioiTinh;
            bn.SoDienThoai = thongTinMoi.SoDienThoai;
            bn.DiaChi = thongTinMoi.DiaChi;
            bn.TienSuBenh = thongTinMoi.TienSuBenh;
            bn.NhomMau = thongTinMoi.NhomMau;
            bn.SoBHYT = thongTinMoi.SoBHYT;
            return true;
        }
        public void HienThiBenhNhan()
        {
            this.DsBenhNhan.HienThi();
        }
        public BacSi? TimBacSi(string ma)
        {
            for (int i = 0; i < this.DsBacSi.SoLuong(); i++)
            {
                BacSi bs = this.DsBacSi.LayTaiViTri(i);
                if (bs.Ma == ma)
                    return bs;
            }
            return null;
        }
        public bool ThemBacSi(BacSi bs)
        {
            if (bs.PhiKham < 0 || bs.SoNamKinhNghiem < 0 || this.TimBacSi(bs.Ma) != null)
                return false;
            this.DsBacSi.Them(bs);
            return true;
        }
        public void HienThiBacSi()
        {
            this.DsBacSi.HienThi();
        }
        public LichHen? TimLichHen(string ma)
        {
            for (int i = 0; i < this.DsLichHen.SoLuong(); i++)
            {
                LichHen lh = this.DsLichHen.LayTaiViTri(i);
                if (lh.MaLichHen == ma)
                    return lh;
            }
            return null;
        }
        public bool DatLichHen(LichHen lh)
        {
            if (!lh.DatLich() || lh.BenhNhan == null || lh.BacSi == null || this.TimLichHen(lh.MaLichHen) != null)
                return false;
            BenhNhan? bn = this.TimBenhNhan(lh.BenhNhan.Ma);
            BacSi? bs = this.TimBacSi(lh.BacSi.Ma);
            if (bn == null || bs == null)
                return false;
            for (int i = 0; i < this.DsLichHen.SoLuong(); i++)
            {
                LichHen lich = this.DsLichHen.LayTaiViTri(i);
                if (lich.TrangThai != LichHen.DA_HUY && lich.NgayHen == lh.NgayHen
                    && (lich.BacSi?.Ma == bs.Ma || lich.BenhNhan?.Ma == bn.Ma))
                    return false;
            }
            lh.BenhNhan = bn;
            lh.BacSi = bs;
            this.DsLichHen.Them(lh);
            return true;
        }
        public bool DatLichHen(string ma, string maBenhNhan, string maBacSi, string ngayHen, string lyDo)
        {
            BenhNhan? bn = this.TimBenhNhan(maBenhNhan);
            BacSi? bs = this.TimBacSi(maBacSi);
            if (bn == null || bs == null)
                return false;
            return this.DatLichHen(new LichHen(ma, bn, bs, ngayHen, lyDo));
        }
        public bool DatLichHen()
        {
            Input input = new Input();
            string ma = input.NhapChuoi("Nhap", "ma lich hen");
            string maBenhNhan = input.NhapChuoi("Nhap", "ma benh nhan");
            string maBacSi = input.NhapChuoi("Nhap", "ma bac si");
            if(this.TimBenhNhan(maBenhNhan) == null || this.TimBacSi(maBacSi) == null)
                return false;
            string ngayHen = input.NhapNgay("Nhap ngay hen");
            string lyDo = input.NhapChuoi("Nhap", "ly do kham");
            return this.DatLichHen(ma, maBenhNhan, maBacSi, ngayHen, lyDo);
        }
        public bool HuyLichHen(string ma)
        {
            LichHen? lh = this.TimLichHen(ma);
            return lh != null && lh.HuyLich();
        }
        public bool HoanThanhLichHen(string ma)
        {
            LichHen? lh = this.TimLichHen(ma);
            return lh != null && lh.HoanThanh();
        }
        public void HienThiLichHen()
        {
            this.DsLichHen.HienThi();
        }
        public Thuoc? TimThuoc(string ma)
        {
            for (int i = 0; i < this.DsThuoc.SoLuong(); i++)
            {
                Thuoc thuoc = this.DsThuoc.LayTaiViTri(i);
                if (thuoc.MaThuoc == ma)
                    return thuoc;
            }
            return null;
        }
        public bool ThemThuoc(Thuoc thuoc)
        {
            if (string.IsNullOrWhiteSpace(thuoc.MaThuoc) || string.IsNullOrWhiteSpace(thuoc.TenThuoc)
                || thuoc.DonGia < 0 || this.TimThuoc(thuoc.MaThuoc) != null)
                return false;
            this.DsThuoc.Them(thuoc);
            return true;
        }
        public void HienThiThuoc()
        {
            this.DsThuoc.HienThi();
        }
        public PhieuKham? TimPhieuKham(string ma)
        {
            for (int i = 0; i < this.DsPhieuKham.SoLuong(); i++)
            {
                PhieuKham pk = this.DsPhieuKham.LayTaiViTri(i);
                if (pk.MaPhieuKham == ma)
                    return pk;
            }
            return null;
        }
        public bool LapPhieuKham(PhieuKham pk)
        {
            if (string.IsNullOrWhiteSpace(pk.MaPhieuKham) || this.TimPhieuKham(pk.MaPhieuKham) != null
                || pk.BenhNhan == null || pk.BacSi == null || pk.ChiPhi < 0 )
                return false;
            BenhNhan? bn = this.TimBenhNhan(pk.BenhNhan.Ma);
            BacSi? bs = this.TimBacSi(pk.BacSi.Ma);
            if (bn == null || bs == null)
                return false;
            pk.BenhNhan = bn;
            pk.BacSi = bs;
            this.DsPhieuKham.Them(pk);
            return true;
        }
        public void XemLichSuKham(string maBenhNhan)
        {
            bool timThay = false;
            for (int i = 0; i < this.DsPhieuKham.SoLuong(); i++)
            {
                PhieuKham pk = this.DsPhieuKham.LayTaiViTri(i);
                if (pk.BenhNhan != null && pk.BenhNhan.Ma == maBenhNhan)
                {
                    pk.HienThi();
                    Console.WriteLine();
                    timThay = true;
                }
            }
            if (!timThay)
                Console.WriteLine("Không tìm thấy lịch sử khám.");
        }
        public double ThongKeDoanhThu()
        {
            double tongTien = 0;
            for (int i = 0; i < this.DsPhieuKham.SoLuong(); i++)
                tongTien += this.DsPhieuKham.LayTaiViTri(i).TinhChiPhi();
                    return tongTien;
        }

        private static DonThuoc? TimDonThuoc(DanhSach<DonThuoc> ds, string ma)
        {
            for (int i = 0; i < ds.SoLuong(); i++)
            {
                DonThuoc dt = ds.LayTaiViTri(i);
                if (dt.MaDonThuoc == ma)
                    return dt;
            }
            return null;
        }
    }
}
