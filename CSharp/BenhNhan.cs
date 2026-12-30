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
            this.Ma = Input.NhapChuoi("Nhap", "ma");
            this.NhapThongTinCapNhat();
        }
        public void NhapThongTinCapNhat()
        {
            this.NhapThongTinCaNhan();
            this.TienSuBenh = Input.NhapChuoi("Nhap", "tien su benh");
            this.NhomMau = Input.NhapChuoi("Nhap", "nhom mau");
            this.SoBHYT = Input.NhapChuoi("Nhap", "so BHYT");
        }
        public override void HienThiDong()
        {
            this.HienThiThongTinDong("Benh nhan");
            Console.WriteLine($"Tien su benh: {TienSuBenh}; Nhom mau: {NhomMau}; So BHYT: {SoBHYT}");
        }
        public override void HienThi()
        {
            Console.WriteLine("===== BENH NHAN =====");
            this.HienThiThongTin();
            Console.WriteLine("Tien su benh: " + this.TienSuBenh);
            Console.WriteLine("Nhom mau: " + this.NhomMau);
            Console.WriteLine("So BHYT: " + this.SoBHYT);
        }
    }
}
