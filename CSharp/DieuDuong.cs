using System;

namespace QuanLyHoSoBenhNhan
{
    public class DieuDuong : Nguoi
    {
        private string sKhoa = "";
        private string sCaTruc = "";
        private int iSoNamKinhNghiem = 0;
        public string Khoa
        {
            get { return this.sKhoa; }
            set { this.sKhoa = value; }
        }
        public string CaTruc
        {
            get { return this.sCaTruc; }
            set { this.sCaTruc = value; }
        }
        public int SoNamKinhNghiem
        {
            get { return this.iSoNamKinhNghiem; }
            set { this.iSoNamKinhNghiem = value; }
        }
        public DieuDuong(){}
        public DieuDuong(string ma, string hoTen, string ngaySinh, string gioiTinh, string soDienThoai, string diaChi,
                         string khoa, string caTruc, int soNamKinhNghiem) : base(ma, hoTen, ngaySinh, gioiTinh, soDienThoai, diaChi)
        {
            this.Khoa = khoa;
            this.CaTruc = caTruc;
            this.SoNamKinhNghiem = soNamKinhNghiem;
        }
        ~DieuDuong(){}
        public override void Nhap()
        {
            this.NhapThongTin();
            Input input = new Input();
            this.Khoa = input.NhapChuoi("Nhap", "khoa");
            this.CaTruc = input.NhapChuoi("Nhap", "ca truc");
            this.SoNamKinhNghiem = input.NhapSoNguyen("Nhap so nam kinh nghiem: ");
        }
        public override void HienThiDong()
        {
            this.HienThiThongTinDong("Dieu duong");
            Console.WriteLine($"Khoa: {Khoa}; Ca truc: {CaTruc}; So nam kinh nghiem: {SoNamKinhNghiem}");
        }
        public override void HienThi()
        {
            Console.WriteLine("===== DIEU DUONG =====");
            this.HienThiThongTin();
            Console.WriteLine("Khoa: " + this.Khoa);
            Console.WriteLine("Ca truc: " + this.CaTruc);
            Console.WriteLine("So nam kinh nghiem: " + this.SoNamKinhNghiem);
        }
    }
}
