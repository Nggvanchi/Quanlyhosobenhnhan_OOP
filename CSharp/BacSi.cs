using System;

namespace QuanLyHoSoBenhNhan
{
    public class BacSi : Nguoi
    {
        private string sChuyenKhoa = "";
        private int iSoNamKinhNghiem = 0;
        private double dPhiKham = 0;
        public string ChuyenKhoa
        {
            get { return this.sChuyenKhoa; }
            set { this.sChuyenKhoa = value; }
        }
        public int SoNamKinhNghiem
        {
            get { return this.iSoNamKinhNghiem; }
            set { this.iSoNamKinhNghiem = value; }
        }
        public double PhiKham
        {
            get { return this.dPhiKham; }
            set { this.dPhiKham = value; }
        }
        public BacSi(){}
        public BacSi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, string chuyenKhoa, 
                     int soNamKinhNghiem, double phiKham) : base(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        {
            this.ChuyenKhoa = chuyenKhoa;
            this.SoNamKinhNghiem = soNamKinhNghiem;
            this.PhiKham = phiKham;
        }
        ~BacSi(){}
        public override void Nhap()
        {
            this.NhapThongTin();
            Input input = new Input();
            this.ChuyenKhoa = input.NhapChuoi("Nhap", "chuyen khoa");
            this.SoNamKinhNghiem = input.NhapSoNguyenDuong("Nhap so nam kinh nghiem: ");
            this.PhiKham = input.NhapSoThucDuong("Nhap phi kham (VND): ");
        }
        public override void HienThiDong()
        {
            this.HienThiThongTinDong("Bac si");
            Console.WriteLine($"Chuyen khoa: {ChuyenKhoa}; So nam kinh nghiem: {SoNamKinhNghiem}; Phi kham: {PhiKham} VND");
        }
        public override void HienThi()
        {
            Console.WriteLine("===== BAC SI =====");
            this.HienThiThongTin();
            Console.WriteLine("Chuyen khoa: " + this.ChuyenKhoa);
            Console.WriteLine("So nam kinh nghiem: " + this.SoNamKinhNghiem);
            Console.WriteLine("Phi kham: " + this.PhiKham + " VND");
        }
    }
}
