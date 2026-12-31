using System;

namespace QuanLyHoSoBenhNhan
{
    public class ChiTietDonThuoc : IHienThi
    {
        private Thuoc cThuoc = new Thuoc();
        private int iSoLuong = 0;
        private string sLieuDung = "";
        private string sCachDung = "";
        private double dDonGia = 0;
        public Thuoc Thuoc
        {
            get { return this.cThuoc; }
            set { this.cThuoc = value; }
        }
        public int SoLuong
        {
            get { return this.iSoLuong; }
            set { this.iSoLuong = value; }
        }
        public string LieuDung
        {
            get { return this.sLieuDung; }
            set { this.sLieuDung = value; }
        }
        public string CachDung
        {
            get { return this.sCachDung; }
            set { this.sCachDung = value; }
        }
        public double DonGia
        {
            get { return this.dDonGia; }
            set
            {
                if (value < 0)
                    throw new ArgumentException("Don gia khong duoc am.");

                this.dDonGia = value;
            }
        }
        public ChiTietDonThuoc(){}
        public ChiTietDonThuoc(Thuoc thuoc, int soLuong, string lieuDung, string cachDung, double donGia)
        {
            this.Thuoc = thuoc;
            this.SoLuong = soLuong;
            this.LieuDung = lieuDung;
            this.CachDung = cachDung;
            this.DonGia = donGia;
        }
        ~ChiTietDonThuoc(){}
        public void Nhap(Thuoc thuoc)
        {
            this.Thuoc = thuoc;
            this.SoLuong = Input.NhapSoNguyenDuong("Nhap so luong: ");
            this.LieuDung = Input.NhapChuoi("Nhap", "lieu dung");
            this.CachDung = Input.NhapChuoi("Nhap", "cach dung");
            this.DonGia = thuoc.DonGia;
        }
        public double TinhThanhTien()
        {
            return this.SoLuong * this.DonGia;
        }
        public void HienThi()
        {
            if (Thuoc == null)
                Console.WriteLine("Thuoc khong hop le!");
            else
            {
                Console.WriteLine("Ma thuoc: " + this.Thuoc.MaThuoc);
                Console.WriteLine("Ten thuoc: " + this.Thuoc.TenThuoc);
                Console.WriteLine("So luong: " + this.SoLuong);
                Console.WriteLine("Lieu dung: " + this.LieuDung);
                Console.WriteLine("Cach dung: " + this.CachDung);
                Console.WriteLine("Don gia: " + this.DonGia + "VND");
                Console.WriteLine("Thanh tien: " + TinhThanhTien() + "VND");
            }
        }
    }
}
