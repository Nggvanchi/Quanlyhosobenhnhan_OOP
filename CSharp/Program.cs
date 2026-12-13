using System;
using QuanLyHoSoBenhNhan;

namespace QuanLySanPham
{
    class Program
    {
        static Input input = new Input();
        static PhongKham phongKham = new PhongKham();
        static DanhSach<DonThuoc> danhSachDonThuoc = new DanhSach<DonThuoc>();

        static void Main(string[] args)
        {
            while(true)
            {
                HienThiMenu();
                int choice = input.NhapSoNguyen("Nhap lua chon: ");
                switch(choice)
                {
                    case 0: return;
                    case 1: ThemBenhNhan(); break;
                    case 2: phongKham.HienThiBenhNhan(); break;
                    case 3: TimBenhNhan(); break;
                    case 4: CapNhatBenhNhan(); break;
                    case 5: ThemBacSi(); break;
                    case 6: phongKham.HienThiBacSi(); break;
                    case 7: TimBacSi(); break;
                    case 8:
                        if(phongKham.DatLichHen()) Console.WriteLine("Dat lich thanh cong!");
                        else Console.WriteLine("Dat lich that bai!");
                        break;
                    case 9: phongKham.HienThiLichHen(); break;
                    case 10: HuyLichHen(); break;
                    case 11: HoanThanhLichHen(); break;
                    case 12: ThemThuoc(); break;
                    case 13: phongKham.HienThiThuoc(); break;
                    case 14: LapDonThuoc(); break;
                    case 15: danhSachDonThuoc.HienThi(); break;
                    case 16: LapPhieuKham(); break;
                    case 17: phongKham.DsPhieuKham.HienThi(); break;
                    case 18:
                        phongKham.XemLichSuKham(input.NhapChuoi("Nhap ma", "benh nhan"));
                        break;
                    case 19:
                        Console.WriteLine("Tong doanh thu: " + phongKham.ThongKeDoanhThu() + " VND");
                        break;
                    default: Console.WriteLine("Vui long nhap lai!"); break;
                }
                Console.WriteLine();
            }
        }
        static void HienThiMenu()
        {
            Console.WriteLine("===== QUAN LY HO SO BENH NHAN =====");
            Console.WriteLine("1. Them benh nhan");
            Console.WriteLine("2. Hien thi danh sach benh nhan");
            Console.WriteLine("3. Tim benh nhan");
            Console.WriteLine("4. Cap nhat benh nhan");
            Console.WriteLine("5. Them bac si");
            Console.WriteLine("6. Hien thi danh sach bac si");
            Console.WriteLine("7. Tim bac si");
            Console.WriteLine("8. Dat lich hen");
            Console.WriteLine("9. Hien thi danh sach lich hen");
            Console.WriteLine("10. Huy lich hen");
            Console.WriteLine("11. Hoan thanh lich hen");
            Console.WriteLine("12. Them thuoc");
            Console.WriteLine("13. Hien thi danh muc thuoc");
            Console.WriteLine("14. Lap don thuoc");
            Console.WriteLine("15. Hien thi danh sach don thuoc");
            Console.WriteLine("16. Lap phieu kham");
            Console.WriteLine("17. Hien thi danh sach phieu kham");
            Console.WriteLine("18. Xem lich su kham");
            Console.WriteLine("19. Thong ke doanh thu");
            Console.WriteLine("0. Thoat");
        }
        static void ThemBenhNhan()
        {
            BenhNhan bn = new BenhNhan();
            bn.Nhap();
            if(phongKham.ThemBenhNhan(bn)) Console.WriteLine("Them benh nhan thanh cong!");
            else Console.WriteLine("Them benh nhan that bai!");
        }
        static void TimBenhNhan()
        {
            string ma = input.NhapChuoi("Nhap ma", "benh nhan");
            BenhNhan? bn = phongKham.TimBenhNhan(ma);
            if(bn != null) bn.HienThi();
            else Console.WriteLine("Khong tim thay benh nhan!");
        }
        static void CapNhatBenhNhan()
        {
            string ma = input.NhapChuoi("Nhap ma", "benh nhan can cap nhat");
            BenhNhan thongTinMoi = new BenhNhan();
            thongTinMoi.Nhap();
            if(phongKham.CapNhatBenhNhan(ma, thongTinMoi)) Console.WriteLine("Cap nhat thanh cong!");
            else Console.WriteLine("Cap nhat that bai!");
        }
        static void ThemBacSi()
        {
            BacSi bs = new BacSi();
            bs.Nhap();
            if(phongKham.ThemBacSi(bs)) Console.WriteLine("Them bac si thanh cong!");
            else Console.WriteLine("Them bac si that bai!");
        }
        static void TimBacSi()
        {
            string ma = input.NhapChuoi("Nhap ma", "bac si");
            BacSi? bs = phongKham.TimBacSi(ma);
            if(bs != null) bs.HienThi();
            else Console.WriteLine("Khong tim thay bac si!");
        }
        static void HuyLichHen()
        {
            string ma = input.NhapChuoi("Nhap ma", "lich hen");
            if(phongKham.HuyLichHen(ma)) Console.WriteLine("Huy lich thanh cong!");
            else Console.WriteLine("Huy lich that bai!");
        }
        static void HoanThanhLichHen()
        {
            string ma = input.NhapChuoi("Nhap ma", "lich hen");
            if(phongKham.HoanThanhLichHen(ma)) Console.WriteLine("Hoan thanh lich hen!");
            else Console.WriteLine("Khong the hoan thanh lich hen!");
        }
        static void ThemThuoc()
        {
            Thuoc thuoc = new Thuoc();
            thuoc.Nhap(input);
            if(phongKham.ThemThuoc(thuoc)) Console.WriteLine("Them thuoc thanh cong!");
            else Console.WriteLine("Them thuoc that bai!");
        }
        static void LapDonThuoc()
        {
            string maDon = input.NhapChuoi("Nhap ma", "don thuoc");
            DonThuoc donThuoc = new DonThuoc(maDon, DateTime.Now.ToString("dd/MM/yyyy"));
            int choice = input.NhapSoNguyenDuong("Nhap so luong thuoc: ");
            for(int i = 1; i <= choice; i++)
            {
                string maThuoc = input.NhapChuoi("Nhap ma", "thuoc");
                Thuoc? thuoc = phongKham.TimThuoc(maThuoc);
                if(thuoc == null)
                    Console.WriteLine("Khong tim thay thuoc!");
                else
                {
                    ChiTietDonThuoc chiTiet = new ChiTietDonThuoc();
                    chiTiet.Nhap(input, thuoc);
                    donThuoc = (donThuoc * chiTiet)!;
                }
            }
            if(donThuoc.DanhSach.SoLuong() == 0)
                Console.WriteLine("Don khong co thuoc!");
            else
            {
                danhSachDonThuoc.Them(donThuoc);
                Console.WriteLine("Lap don thuoc thanh cong!");
            }
        }
        static void LapPhieuKham()
        {
            PhieuKham pk = new PhieuKham();
            pk.Nhap(input);
            if(danhSachDonThuoc.SoLuong() > 0)
            {
                Console.WriteLine("0. Khong chon don thuoc");
                for(int i = 0; i < danhSachDonThuoc.SoLuong(); i++)
                    Console.WriteLine((i + 1) + ". " + danhSachDonThuoc.LayTaiViTri(i).MaDonThuoc);
                int choice = input.NhapSoNguyen("Chon don thuoc: ");
                if(choice > danhSachDonThuoc.SoLuong())
                {
                    Console.WriteLine("Lua chon khong hop le!");
                    return;
                }
                if(choice > 0)
                    pk.LapDonThuoc(danhSachDonThuoc.LayTaiViTri(choice - 1));
            }
            if(phongKham.LapPhieuKham(pk)) Console.WriteLine("Lap phieu kham thanh cong!");
            else Console.WriteLine("Lap phieu kham that bai!");
        }
    }
}
