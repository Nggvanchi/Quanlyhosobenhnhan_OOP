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
            set { this.dDonGia = value; }
        }
        public ChiTietDonThuoc(){}
        public ChiTietDonThuoc(Thuoc thuoc, int soLuong, string lieuDung, string cachDung)
        {
            this.Thuoc = thuoc;
            this.SoLuong = soLuong;
            this.LieuDung = lieuDung;
            this.CachDung = cachDung;
            if(Thuoc != null)
                this.DonGia = thuoc.DonGia;
            else
                this.DonGia = 0;
        }
        ~ChiTietDonThuoc(){}
        public void Nhap(Input input, Thuoc thuoc)
        {
            this.Thuoc = thuoc;
            this.SoLuong = input.NhapSoNguyenDuong("Nhap so luong: ");
            this.LieuDung = input.NhapChuoi("Nhap", "lieu dung");
            this.CachDung = input.NhapChuoi("Nhap", "cach dung");
            this.DonGia = this.Thuoc.DonGia;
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
