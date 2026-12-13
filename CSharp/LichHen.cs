using System;

namespace QuanLyHoSoBenhNhan
{
    public class LichHen : IHienThi
    {
        public const string CHO_KHAM = "CHO_KHAM";
        public const string DA_KHAM = "DA_KHAM";
        public const string DA_HUY = "DA_HUY";
        private string sMaLichHen = "";
        private BenhNhan cBenhNhan = new BenhNhan();
        private BacSi cBacSi = new BacSi();
        private string sNgayHen = "";
        private string sLyDoKham = "";
        private string sTrangThai = CHO_KHAM;
        public string MaLichHen
        {
            get { return this.sMaLichHen; }
            set { this.sMaLichHen = value; }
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
        public string NgayHen
        {
            get { return this.sNgayHen; }
            set { this.sNgayHen = value; }
        }
        public string LyDoKham
        {
            get { return this.sLyDoKham; }
            set { this.sLyDoKham = value; }
        }
        public string TrangThai
        {
            get { return this.sTrangThai; }
            private set { this.sTrangThai = value; }
        }
        public LichHen(){}
        public LichHen(string maLichHen, BenhNhan benhNhan, BacSi bacSi, string ngayHen, string lyDoKham, string trangThai = CHO_KHAM)
        {
            this.MaLichHen = maLichHen;
            this.BenhNhan = benhNhan;
            this.BacSi = bacSi;
            this.NgayHen = ngayHen;
            this.LyDoKham = lyDoKham;
            if (trangThai != CHO_KHAM && trangThai != DA_KHAM && trangThai != DA_HUY)
                throw new ArgumentException("Trạng thái lịch hẹn không hợp lệ.");
            this.TrangThai = trangThai;
        }
        public bool DatLich()
        {
            return this.TrangThai == CHO_KHAM && this.BenhNhan != null && this.BacSi != null;
        }
        public bool HuyLich()
        {
            if (this.TrangThai != CHO_KHAM)
                return false;
            this.TrangThai = DA_HUY;
            return true;
        }
        public bool HoanThanh()
        {
            if (this.TrangThai != CHO_KHAM)
                return false;
            this.TrangThai = DA_KHAM;
            return true;
        }
        public void HienThi()
        {
            Console.WriteLine("Mã lịch hẹn: " + this.MaLichHen);
            Console.WriteLine("Bệnh nhân: " + this.BenhNhan?.HoTen);
            Console.WriteLine("Bác sĩ: " + this.BacSi?.HoTen);
            Console.WriteLine("Ngày hẹn: " + this.NgayHen);
            Console.WriteLine("Lý do khám: " + this.LyDoKham);
            Console.WriteLine("Trạng thái: " + this.TrangThai);
        }
    }
}
