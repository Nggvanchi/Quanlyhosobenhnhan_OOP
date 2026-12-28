using System;

namespace QuanLyHoSoBenhNhan
{
    public class PhieuKham : IHienThi
    {
        private string sMaPhieuKham = "";
        private BenhNhan cBenhNhan = new BenhNhan();
        private BacSi cBacSi = new BacSi();
        private string sNgayKham = "";
        private string sTrieuChung = "";
        private string sChuanDoan = "";
        private string sKetLuan = "";
        private DonThuoc cDonThuoc = new DonThuoc();
        private double dChiPhi = 0;
        public string MaPhieuKham
        {
            get { return this.sMaPhieuKham; }
            set { this.sMaPhieuKham = value; }
        }
        public BenhNhan BenhNhan
        {
            get { return this.cBenhNhan; }
            set { this.cBenhNhan = value; }
        }
        public BacSi BacSi
        {
            get { return this.cBacSi; }
            set { this.cBacSi = value; }
        }
        public string NgayKham
        {
            get { return this.sNgayKham; }
            set { this.sNgayKham = value; }
        }
        public string TrieuChung
        {
            get { return this.sTrieuChung; }
            set { this.sTrieuChung = value; }
        }
        public string ChuanDoan
        {
            get { return this.sChuanDoan; }
            set { this.sChuanDoan = value; }
        }
        public string KetLuan
        {
            get { return this.sKetLuan; }
            set { this.sKetLuan = value; }
        }
        public DonThuoc DonThuoc
        {
            get { return this.cDonThuoc; }
            set { this.cDonThuoc = value; }
        }
        public double ChiPhi
        {
            get { return this.dChiPhi; }
            set { this.dChiPhi = value; }
        }
            
        public PhieuKham(){}
        public PhieuKham(string maPhieuKham, BenhNhan benhNhan, BacSi bacSi, string ngayKham, 
                         string trieuChung, string chuanDoan, string ketLuan, double chiPhi)
        {
            this.MaPhieuKham = maPhieuKham;
            this.BenhNhan = benhNhan;
            this.BacSi = bacSi;
            this.NgayKham = ngayKham;
            this.TrieuChung = trieuChung;
            this.ChuanDoan = chuanDoan;
            this.KetLuan = ketLuan;
            this.ChiPhi = chiPhi;
        }
        public void Nhap(Input input, BenhNhan benhNhan, BacSi bacSi)
        {
            this.BenhNhan = benhNhan;
            this.BacSi = bacSi;
            this.MaPhieuKham = input.NhapChuoi("Nhap ma", "phieu kham");
            this.NgayKham = input.NhapNgay("Nhap ngay kham");
            this.TrieuChung = input.NhapChuoi("Nhap", "trieu chung");
            this.ChuanDoan = input.NhapChuoi("Nhap", "chuan doan");
            this.KetLuan = input.NhapChuoi("Nhap", "ket luan");
            this.ChiPhi = input.NhapSoThucDuong("Nhap chi phi kham chua benh: ");
        }
        public void LapDonThuoc(DonThuoc donThuoc)
        {
            this.DonThuoc = donThuoc;
        }
        public double TinhChiPhi()
        {
            double ketQua = 0;
            if (DonThuoc != null)
                ketQua = DonThuoc.TinhTongTien();
            return this.ChiPhi + ketQua;
        }
        public void HienThi()
        {
            Console.WriteLine("PHIEU KHAM");
            Console.WriteLine("Ma phieu kham: " + this.MaPhieuKham);
            Console.WriteLine("Ngay kham: " + this.NgayKham);
            if (BenhNhan != null)
                Console.WriteLine("Benh nhan: " + BenhNhan.HoTen + " - Ma: " + BenhNhan.Ma);
            else
                Console.WriteLine("Benh nhan: chua co!");
            if (BacSi != null)
                Console.WriteLine("Bac si: " + BacSi.HoTen + " - Ma: " + BacSi.Ma);
            else
                Console.WriteLine("Bac si: chua co!");
            Console.WriteLine("Trieu chung: " + this.TrieuChung);
            Console.WriteLine("Chuan doan: " + this.ChuanDoan);
            Console.WriteLine("Ket luan: " + this.KetLuan);
            Console.WriteLine("Chi phi kham: " + this.ChiPhi + "VND");
            if (DonThuoc != null && DonThuoc.DanhSach.SoLuong() > 0)
                DonThuoc.HienThi();
            else
                Console.WriteLine("Khong co don thuoc!");
            Console.WriteLine("Tong chi phi: " + TinhChiPhi() + "VND");
        }
    }
}
