using System;
using QuanLySanPham;

namespace QuanLyHoSoBenhNhan
{
    public class Thuoc : IHienThi
    {
        private string sMaThuoc = "";
        private string sTenThuoc = "";
        private string sDonViTinh = "";
        private double dDonGia = 0;
        private string sCongDung = "";        
        public string MaThuoc
        {
            get { return this.sMaThuoc; }
            set { this.sMaThuoc = value; }
        }
        public string TenThuoc
        {
            get { return this.sTenThuoc; }
            set { this.sTenThuoc = value; }
        }
        public string DonViTinh
        {
            get { return this.sDonViTinh; }
            set { this.sDonViTinh = value; }
        }
        public double DonGia
        {
            get { return this.dDonGia; }
            set { this.dDonGia = value; }
        }
        public string CongDung
        {
            get { return this.sCongDung; }
            set { this.sCongDung = value; }
        }
        public Thuoc(){}
        public Thuoc(string maThuoc, string tenThuoc, string donViTinh, double donGia, string congDung)
        {
            this.MaThuoc = maThuoc;
            this.TenThuoc = tenThuoc;
            this.DonViTinh = donViTinh;
            this.DonGia = donGia;
            this.CongDung = congDung;
        }
        public void Nhap(Input input)
        {
            this.MaThuoc = input.NhapChuoi("Nhap ma", "thuoc");
            this.TenThuoc = input.NhapChuoi("Nhap ten", "thuoc");
            this.DonViTinh = input.NhapChuoi("Nhap don vi tinh", "");
            this.DonGia = input.NhapSoThucDuong("Nhap don gia: ");
            this.CongDung = input.NhapChuoi("Nhap cong dung cua thuoc", this.TenThuoc);
        }
        public void HienThi()
        {
            Console.WriteLine("===== THUOC =====");
            Console.WriteLine("Ma thuoc: " + this.MaThuoc);
            Console.WriteLine("Ten thuoc: " + this.TenThuoc);
            Console.WriteLine("Don vi tinh: " + this.DonViTinh);
            Console.WriteLine("Don gia: " + this.DonGia + "VND");
            Console.WriteLine("Cong dung: " + this.CongDung);
        }
    }
}
