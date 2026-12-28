using System;

namespace QuanLyHoSoBenhNhan
{
    public class DonThuoc : IHienThi
    {
        private string sMaDonThuoc = "";
        private string sNgayKeDon = "";
        private DanhSach<ChiTietDonThuoc> lDanhSach = new DanhSach<ChiTietDonThuoc>();
        public string MaDonThuoc
        {
            get { return this.sMaDonThuoc; }
            set { this.sMaDonThuoc = value; }
        }
        public string NgayKeDon
        {
            get { return this.sNgayKeDon; }
            set { this.sNgayKeDon = value; }
        }
        public DanhSach<ChiTietDonThuoc> DanhSach
        {
            get { return this.lDanhSach; }
            set { this.lDanhSach = value; }
        }
        public DonThuoc(){}
        public DonThuoc(string maDonThuoc, string ngayKeDon)
        {
            this.MaDonThuoc = maDonThuoc;
            this.NgayKeDon = ngayKeDon;
        }
        ~DonThuoc(){}
        public void ThemThuoc(ChiTietDonThuoc chiTiet)
        {
            DanhSach.Them(chiTiet);
        }
        public bool XoaThuoc(int viTri)
        {
            return DanhSach.XoaTaiViTri(viTri);
        }
        public double TinhTongTien()
        {
            double ketQua = 0;
            for (int i = 0; i < DanhSach.SoLuong(); i++)
            {
                ChiTietDonThuoc chiTiet = DanhSach.LayTaiViTri(i);
                if (chiTiet != null)
                    ketQua += chiTiet.TinhThanhTien();
            }
            return ketQua;
        }
        public static DonThuoc operator * (DonThuoc donThuoc, ChiTietDonThuoc chiTiet)
        {
            if (donThuoc != null && chiTiet != null)
                donThuoc.ThemThuoc(chiTiet);
            return donThuoc;
        }
        public void HienThi()
        {
            Console.WriteLine("Ma don thuoc: " + this.MaDonThuoc);
            Console.WriteLine("Ngay ke don: " + this.NgayKeDon);
            Console.WriteLine("Danh sach don thuoc");
            if (DanhSach.SoLuong() == 0)
            {
                Console.WriteLine("Khong co thuoc trong don thuoc!");
            }
            else
            {
                DanhSach.HienThi();
                Console.WriteLine("Tong tien thuoc: " + TinhTongTien());
            }
        }
    }
}
