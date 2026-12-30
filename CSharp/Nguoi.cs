using System;
using System.Globalization;

namespace QuanLyHoSoBenhNhan
{
    public abstract class Nguoi : IHienThi
    {
        protected string sMa = "";
        protected string sHoTen = "";
        protected string sNgaySinh = "";
        protected string sGioiTinh = "";
        protected string sSoDienThoai = "";
        protected string sDiaChi = "";
        public string Ma
        {
            get { return this.sMa; }
            set { this.sMa = value; }
        }
        public string HoTen
        {
            get { return this.sHoTen; }
            set { this.sHoTen = value; }
        }
        public string NgaySinh
        {
            get { return this.sNgaySinh; }
            set { this.sNgaySinh = value; }
        }
        public string GioiTinh
        {
            get { return this.sGioiTinh; }
            set { this.sGioiTinh = value; }
        }
        public string SoDienThoai
        {
            get { return this.sSoDienThoai; }
            set { this.sSoDienThoai = value; }
        }
        public string DiaChi
        {
            get { return this.sDiaChi; }
            set { this.sDiaChi = value; }
        }
        public Nguoi(){}
        public Nguoi(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi)
        {
            this.Ma = ma;
            this.HoTen = hoTen;
            this.NgaySinh = ngaySinh;
            this.GioiTinh = gioiTinh;
            this.SoDienThoai = soDienThoai;
            this.DiaChi = diaChi;
        }
        ~Nguoi(){}
        protected void NhapThongTin()
        {
            this.Ma = Input.NhapChuoi("Nhap", "ma");
            this.NhapThongTinCaNhan();
        }
        protected void NhapThongTinCaNhan()
        {
            this.HoTen = Input.NhapChuoi("Nhap", "ho ten");
            this.NgaySinh = Input.NhapNgay("Nhap ngay sinh");
            this.GioiTinh = Input.NhapChuoi("Nhap", "gioi tinh");
            this.SoDienThoai = Input.NhapChuoi("Nhap", "so dien thoai");
            this.DiaChi = Input.NhapChuoi("Nhap", "dia chi");
        }
        protected void HienThiThongTin()
        {
            Console.WriteLine("Ma: " + this.Ma);
            Console.WriteLine("Ho ten: " + this.HoTen);
            Console.WriteLine("Ngay sinh: " + this.NgaySinh);
            Console.WriteLine("Gioi tinh: " + this.GioiTinh);
            Console.WriteLine("So dien thoai: " + this.SoDienThoai);
            Console.WriteLine("Dia chi: " + this.DiaChi);
        }
        protected void HienThiThongTinDong(string loaiNguoi)
        {
            Console.Write($"{Ma,-5} | {loaiNguoi,-8} | {HoTen,-17} | {NgaySinh,-10} | {GioiTinh,-9} | {SoDienThoai,-12} | {DiaChi,-35} | ");
        }
        public abstract void HienThiDong();
        public abstract void Nhap();
        public abstract void HienThi();
    }
}
