using System;

namespace QuanLyHoSoBenhNhan
{
    public class BenhNhan : Nguoi
    {
        private string sTienSuBenh = "";
        private string sNhomMau = "";
        private string sSoBHYT = "";
        public string TienSuBenh
        {
            get { return this.sTienSuBenh; }
            set { this.sTienSuBenh = value; }
        }
        public string NhomMau
        {
            get { return this.sNhomMau; }
            set { this.sNhomMau = value; }
        }
        public string SoBHYT
        {
            get { return this.sSoBHYT; }
            set { this.sSoBHYT = value; }
        }
        public BenhNhan(){}
        public BenhNhan(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi, 
                        string tienSuBenh, string nhomMau, string soBHYT) : base(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        {
            this.TienSuBenh = tienSuBenh;
            this.NhomMau = nhomMau;
            this.SoBHYT = soBHYT;
        }
        ~BenhNhan(){}
        public override void Nhap()
        {
            this.NhapThongTin();
            Input input = new Input();
            this.TienSuBenh = input.NhapChuoi("Nhap", "tien su benh");
            this.NhomMau = input.NhapChuoi("Nhap", "nhom mau");
            this.SoBHYT = input.NhapChuoi("Nhap", "so BHYT");
        }
        public override void HienThi()
        {
            this.HienThiThongTin();
            Console.WriteLine("Tiền sử bệnh: " + this.TienSuBenh);
            Console.WriteLine("Nhóm máu: " + this.NhomMau);
            Console.WriteLine("Số BHYT: " + this.SoBHYT);
        }
    }
}
