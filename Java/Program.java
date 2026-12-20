import java.time.LocalDate;
import java.time.format.DateTimeFormatter;

public class Program
{
    static Input input = new Input();
    static DanhSach<DonThuoc> danhSachDonThuoc = new DanhSach<DonThuoc>();
    public static void main(String[] args)
    {
        while(true)
        {
            HienThiMenu();
            int choice = input.NhapSoNguyen("Nhap lua chon: ");
            switch(choice)
            {
                case 0: return;
                case 1: ThemBenhNhan(); break;
                case 2: PhongKham.HienThiBenhNhan(); break;
                case 3: TimBenhNhan(); break;
                case 4: CapNhatBenhNhan(); break;
                case 5: ThemBacSi(); break;
                case 6: PhongKham.HienThiBacSi(); break;
                case 7: TimBacSi(); break;
                case 8:
                    if (PhongKham.DatLichHen()) System.out.println("Dat lich thanh cong!");
                    else System.out.println("Dat lich that bai!");
                    break;
                case 9: PhongKham.HienThiLichHen(); break;
                case 10: HuyLichHen(); break;
                case 11: HoanThanhLichHen(); break;
                case 12: ThemThuoc(); break;
                case 13: PhongKham.HienThiThuoc(); break;
                case 14: LapDonThuoc(); break;
                case 15: danhSachDonThuoc.HienThi(); break;
                case 16: LapPhieuKham(); break;
                case 17: PhongKham.getDsPhieuKham().HienThi(); break;
                case 18:
                    PhongKham.XemLichSuKham(input.NhapChuoi("Nhap ma", "benh nhan"));
                    break;
                case 19:
                    System.out.println("Tong doanh thu: " + PhongKham.ThongKeDoanhThu() + " VND");
                    break;
                case 20: ThemDieuDuong(); break;
                case 21: PhongKham.HienThiDieuDuong(); break;
                case 22: TimDieuDuong(); break;
                case 23: CapNhatCaTruc(); break;
                case 24: PhongKham.HienThiNguoi(); break;
                default: System.out.println("Vui long nhap lai!"); break;
            }
            System.out.println();
        }
    }
    static void HienThiMenu()
    {
        System.out.println("===== QUAN LY HO SO BENH NHAN =====");
        System.out.println("1. Them benh nhan");
        System.out.println("2. Hien thi danh sach benh nhan");
        System.out.println("3. Tim benh nhan");
        System.out.println("4. Cap nhat benh nhan");
        System.out.println("5. Them bac si");
        System.out.println("6. Hien thi danh sach bac si");
        System.out.println("7. Tim bac si");
        System.out.println("8. Dat lich hen");
        System.out.println("9. Hien thi danh sach lich hen");
        System.out.println("10. Huy lich hen");
        System.out.println("11. Hoan thanh lich hen");
        System.out.println("12. Them thuoc");
        System.out.println("13. Hien thi danh muc thuoc");
        System.out.println("14. Lap don thuoc");
        System.out.println("15. Hien thi danh sach don thuoc");
        System.out.println("16. Lap phieu kham");
        System.out.println("17. Hien thi danh sach phieu kham");
        System.out.println("18. Xem lich su kham");
        System.out.println("19. Thong ke doanh thu");
        System.out.println("20. Them dieu duong");
        System.out.println("21. Hien thi danh sach dieu duong");
        System.out.println("22. Tim dieu duong");
        System.out.println("23. Cap nhat ca truc dieu duong");
        System.out.println("24. Hien thi tat ca benh nhan, bac si, dieu duong");
        System.out.println("0. Thoat");
    }
    static void ThemBenhNhan()
    {
        BenhNhan benhNhan = new BenhNhan();
        benhNhan.Nhap();
        if (PhongKham.ThemBenhNhan(benhNhan)) System.out.println("Them benh nhan thanh cong!");
        else System.out.println("Them benh nhan that bai!");
    }
    static void TimBenhNhan()
    {
        String maBN = input.NhapChuoi("Nhap ma", "benh nhan");
        BenhNhan benhNhan = PhongKham.TimBenhNhan(maBN);
        if (benhNhan != null) benhNhan.HienThi();
        else System.out.println("Khong tim thay benh nhan!");
    }
    static void CapNhatBenhNhan()
    {
        String maBN = input.NhapChuoi("Nhap ma", "benh nhan can cap nhat");
        BenhNhan thongTinMoi = new BenhNhan();
        thongTinMoi.Nhap();
        if (PhongKham.CapNhatBenhNhan(maBN, thongTinMoi)) System.out.println("Cap nhat thanh cong!");
        else System.out.println("Cap nhat that bai!");
    }
    static void ThemBacSi()
    {
        BacSi bacSi = new BacSi();
        bacSi.Nhap();
        if (PhongKham.ThemBacSi(bacSi)) System.out.println("Them bac si thanh cong!");
        else System.out.println("Them bac si that bai!");
    }
    static void TimBacSi()
    {
        String maBS = input.NhapChuoi("Nhap ma", "bac si");
        BacSi bacSi = PhongKham.TimBacSi(maBS);
        if (bacSi != null) bacSi.HienThi();
        else System.out.println("Khong tim thay bac si!");
    }
    static void ThemDieuDuong()
    {
        DieuDuong dieuDuong = new DieuDuong();
        dieuDuong.Nhap();
        if (PhongKham.ThemDieuDuong(dieuDuong)) System.out.println("Them dieu duong thanh cong!");
        else System.out.println("Them dieu duong that bai!");
    }
    static void TimDieuDuong()
    {
        String maDD = input.NhapChuoi("Nhap ma", "dieu duong");
        DieuDuong dieuDuong = PhongKham.TimDieuDuong(maDD);
        if (dieuDuong != null) dieuDuong.HienThi();
        else System.out.println("Khong tim thay dieu duong!");
    }
    static void CapNhatCaTruc()
    {
        String maDD = input.NhapChuoi("Nhap ma", "dieu duong");
        String caTruc = input.NhapChuoi("Nhap", "ca truc moi");
        if (PhongKham.CapNhatCaTruc(maDD, caTruc)) System.out.println("Cap nhat ca truc thanh cong!");
        else System.out.println("Cap nhat ca truc that bai!");
    }
    static void HuyLichHen()
    {
        String maBN = input.NhapChuoi("Nhap ma", "lich hen");
        if (PhongKham.HuyLichHen(maBN)) System.out.println("Huy lich thanh cong!");
        else System.out.println("Huy lich that bai!");
    }
    static void HoanThanhLichHen()
    {
        String maBN = input.NhapChuoi("Nhap ma", "lich hen");
        if (PhongKham.HoanThanhLichHen(maBN)) System.out.println("Hoan thanh lich hen!");
        else System.out.println("Khong the hoan thanh lich hen!");
    }
    static void ThemThuoc()
    {
        Thuoc thuoc = new Thuoc();
        thuoc.Nhap(input);
        if (PhongKham.ThemThuoc(thuoc)) System.out.println("Them thuoc thanh cong!");
        else System.out.println("Them thuoc that bai!");
    }
    static void LapDonThuoc()
    {
        String maDon = input.NhapChuoi("Nhap ma", "don thuoc");
        DonThuoc donThuoc = new DonThuoc(maDon, LocalDate.now().format(DateTimeFormatter.ofPattern("dd/MM/yyyy")));
        int soLuong = input.NhapSoNguyenDuong("Nhap so luong thuoc: ");
        for (int i = 1; i <= soLuong; i++)
        {
            String maThuoc = input.NhapChuoi("Nhap ma", "thuoc");
            Thuoc thuoc = PhongKham.TimThuoc(maThuoc);
            if (thuoc == null)
                System.out.println("Khong tim thay thuoc!");
            else
            {
                ChiTietDonThuoc chiTiet = new ChiTietDonThuoc();
                chiTiet.Nhap(input, thuoc);
                donThuoc.ThemThuoc(chiTiet);
            }
        }
        if (donThuoc.getDanhSach().SoLuong() == 0)
            System.out.println("Don khong co thuoc!");
        else
        {
            danhSachDonThuoc.Them(donThuoc);
            System.out.println("Lap don thuoc thanh cong!");
        }
    }
    static void LapPhieuKham()
    {
        PhieuKham phieuKham = new PhieuKham();
        phieuKham.Nhap(input);
        if (danhSachDonThuoc.SoLuong() > 0)
        {
            System.out.println("0. Khong chon don thuoc");
            for (int i = 0; i < danhSachDonThuoc.SoLuong(); i++)
                System.out.println((i + 1) + ". " + danhSachDonThuoc.LayTaiViTri(i).getMaDonThuoc());
            int luaChon = input.NhapSoNguyen("Chon don thuoc: ");
            if (luaChon > danhSachDonThuoc.SoLuong())
            {
                System.out.println("Lua chon khong hop le!");
                return;
            }
            if (luaChon > 0)
                phieuKham.LapDonThuoc(danhSachDonThuoc.LayTaiViTri(luaChon - 1));
        }
        if (PhongKham.LapPhieuKham(phieuKham)) System.out.println("Lap phieu kham thanh cong!");
        else System.out.println("Lap phieu kham that bai!");
    }
}
