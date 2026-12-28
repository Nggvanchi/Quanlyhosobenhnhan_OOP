using System;
using System.Text;
using QuanLyHoSoBenhNhan;

namespace QuanLySanPham
{
    class Program
    {
        static Input input = new Input();
        static void Main(string[] args)
        {
            try
            {
                DuLieu.DocDuLieu();
            }
            catch (Exception ex)
            {
                Console.WriteLine("Khong the doc du lieu: " + ex.Message);
                return;
            }
            while(true)
            {
                HienThiMenu();
                int luachon = input.NhapSoNguyen("Nhap lua chon: ");
                switch(luachon)
                {
                    case 0: return;
                    case 1: ThemBenhNhan(); break;
                    case 2: ThemBacSi(); break;
                    case 3: ThemDieuDuong(); break;
                    case 4: TimKiemTheoMa(); break;
                    case 5: PhongKham.HienThiNguoi(); break;
                    case 6: HienThiDanhSachTheoLoai(); break;
                    case 7: CapNhatThongTin(); break;
                    case 8: ThemThuoc(); break;
                    case 9: PhongKham.HienThiThuoc(); break;
                    case 10: LapPhieuKham(); break;
                    case 11: PhongKham.XemLichSuKham(input.NhapChuoi("Nhap ma", "benh nhan")); break;
                    default: Console.WriteLine("Vui long nhap lai!"); break;
                }
                Console.WriteLine();
            }
        }
        static void HienThiMenu()
        {
            Console.WriteLine("======== QUAN LY HO SO BENH NHAN ========");
            Console.WriteLine("1. Them benh nhan");
            Console.WriteLine("2. Them bac si");
            Console.WriteLine("3. Them dieu duong");
            Console.WriteLine("4. Tim kiem theo ma");
            Console.WriteLine("5. Hien thi tat ca");
            Console.WriteLine("6. Hien thi danh sach theo loai");
            Console.WriteLine("7. Cap nhat thong tin");
            Console.WriteLine("8. Them thuoc");
            Console.WriteLine("9. Hien thi danh muc thuoc");
            Console.WriteLine("10. Lap phieu kham va don thuoc");
            Console.WriteLine("11. Xem lich su kham");
            Console.WriteLine("0. Thoat");
        }
        static void TimKiemTheoMa()
        {
            string ma = input.NhapChuoi("Nhap ma", "can tim");
            bool timThay = false;
            for (int i = 0; i < PhongKham.DsNguoi.SoLuong(); i++)
            {
                Nguoi nguoi = PhongKham.DsNguoi.LayTaiViTri(i);
                if (nguoi.Ma == ma)
                {
                    nguoi.HienThi();
                    timThay = true;
                }
            }
            if (!timThay) Console.WriteLine("Khong tim thay nguoi co ma nay!");
        }
        static void HienThiDanhSachTheoLoai()
        {
            while (true)
            {
                Console.WriteLine("===== HIEN THI DANH SACH THEO LOAI =====");
                Console.WriteLine("1. Danh sach benh nhan");
                Console.WriteLine("2. Danh sach bac si");
                Console.WriteLine("3. Danh sach dieu duong");
                Console.WriteLine("0. Quay lai");
                int luachon = input.NhapSoNguyen("Nhap lua chon: ");
                switch (luachon)
                {
                    case 0: return;
                    case 1: PhongKham.HienThiBenhNhan(); return;
                    case 2: PhongKham.HienThiBacSi(); return;
                    case 3: PhongKham.HienThiDieuDuong(); return;
                    default: Console.WriteLine("Vui long nhap lai!"); break;
                }
            }
        }
        static void CapNhatThongTin()
        {
            while (true)
            {
                Console.WriteLine("===== CAP NHAT THONG TIN =====");
                Console.WriteLine("1. Cap nhat thong tin benh nhan");
                Console.WriteLine("2. Cap nhat phi kham bac si");
                Console.WriteLine("3. Cap nhat ca truc dieu duong");
                Console.WriteLine("0. Quay lai");
                int choice = input.NhapSoNguyen("Nhap lua chon: ");
                switch (choice)
                {
                    case 0: return;
                    case 1: CapNhatBenhNhan(); return;
                    case 2: CapNhatPhiKham(); return;
                    case 3: CapNhatCaTruc(); return;
                    default: Console.WriteLine("Vui long nhap lai!"); break;
                }
            }
        }
        static void ThemBenhNhan()
        {
            BenhNhan benhNhan = new BenhNhan();
            benhNhan.Nhap();
            if (PhongKham.ThemBenhNhan(benhNhan))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Them benh nhan thanh cong!");
            }
            else Console.WriteLine("Them benh nhan that bai!");
        }
        static void CapNhatBenhNhan()
        {
            string maBN = input.NhapChuoi("Nhap ma", "benh nhan can cap nhat");
            BenhNhan thongTinMoi = new BenhNhan();
            thongTinMoi.Nhap();
            if (PhongKham.CapNhatBenhNhan(maBN, thongTinMoi))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Cap nhat thanh cong!");
            }
            else Console.WriteLine("Cap nhat that bai!");
        }
        static void ThemBacSi()
        {
            BacSi bacSi = new BacSi();
            bacSi.Nhap();
            if (PhongKham.ThemBacSi(bacSi))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Them bac si thanh cong!");
            }
            else Console.WriteLine("Them bac si that bai!");
        }
        static void CapNhatPhiKham()
        {
            string maBS = input.NhapChuoi("Nhap ma", "bac si");
            if (PhongKham.TimBacSi(maBS) == null)
            {
                Console.WriteLine("Khong tim thay bac si!");
                return;
            }
            double phiKham = input.NhapSoThucDuong("Nhap phi kham moi (VND): ");
            if (PhongKham.CapNhatPhiKham(maBS, phiKham))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Cap nhat phi kham thanh cong!");
            }
            else Console.WriteLine("Cap nhat phi kham that bai!");
        }
        static void ThemDieuDuong()
        {
            DieuDuong dieuDuong = new DieuDuong();
            dieuDuong.Nhap();
            if (PhongKham.ThemDieuDuong(dieuDuong))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Them dieu duong thanh cong!");
            }
            else Console.WriteLine("Them dieu duong that bai!");
        }
        static void CapNhatCaTruc()
        {
            string maDD = input.NhapChuoi("Nhap ma", "dieu duong");
            string caTruc = input.NhapChuoi("Nhap", "ca truc moi");
            if (PhongKham.CapNhatCaTruc(maDD, caTruc))
            {
                if (DuLieu.GhiDataNguoi()) Console.WriteLine("Cap nhat ca truc thanh cong!");
            }
            else Console.WriteLine("Cap nhat ca truc that bai!");
        }
        static void ThemThuoc()
        {
            Thuoc thuoc = new Thuoc();
            thuoc.Nhap(input);
            if (PhongKham.ThemThuoc(thuoc))
            {
                if (DuLieu.GhiDataThuoc()) Console.WriteLine("Them thuoc thanh cong!");
            }
            else Console.WriteLine("Them thuoc that bai!");
        }
        static void LapDonThuoc(PhieuKham phieuKham)
        {
            if (PhongKham.DsThuoc.SoLuong() == 0)
            {
                Console.WriteLine("Danh muc thuoc rong. Phieu kham se khong co don thuoc.");
                return;
            }
            int soLuong = input.NhapSoNguyen("Nhap so dong thuoc (0 neu khong ke): ");
            if (soLuong == 0) return;
            DonThuoc donThuoc = new DonThuoc(phieuKham.MaPhieuKham, phieuKham.NgayKham);
            for (int i = 0; i < soLuong; i++)
            {
                string maThuoc = input.NhapChuoi("Nhap ma", "thuoc");
                Thuoc thuoc = PhongKham.TimThuoc(maThuoc);
                while (thuoc == null)
                {
                    Console.WriteLine("Khong tim thay thuoc! Vui long nhap lai.");
                    maThuoc = input.NhapChuoi("Nhap ma", "thuoc");
                    thuoc = PhongKham.TimThuoc(maThuoc);
                }
                ChiTietDonThuoc chiTiet = new ChiTietDonThuoc();
                chiTiet.Nhap(input, thuoc);
                donThuoc = (donThuoc * chiTiet)!;
            }
            phieuKham.LapDonThuoc(donThuoc);
        }
        static void LapPhieuKham()
        {
            string maBenhNhan = input.NhapChuoi("Nhap ma", "benh nhan");
            BenhNhan benhNhan = PhongKham.TimBenhNhan(maBenhNhan);
            if (benhNhan == null)
            {
                Console.WriteLine("Khong tim thay benh nhan!");
                return;
            }
            string maBacSi = input.NhapChuoi("Nhap ma", "bac si");
            BacSi bacSi = PhongKham.TimBacSi(maBacSi);
            if (bacSi == null)
            {
                Console.WriteLine("Khong tim thay bac si!");
                return;
            }
            PhieuKham phieuKham = new PhieuKham();
            phieuKham.Nhap(input, benhNhan, bacSi);
            if (PhongKham.TimPhieuKham(phieuKham.MaPhieuKham) != null)
            {
                Console.WriteLine("Ma phieu kham da ton tai!");
                return;
            }
            LapDonThuoc(phieuKham);
            if (PhongKham.LapPhieuKham(phieuKham))
            {
                if (DuLieu.GhiDataPhieuKham()) Console.WriteLine("Lap phieu kham thanh cong!");
            }
            else Console.WriteLine("Lap phieu kham that bai!");
        }
    }
}
