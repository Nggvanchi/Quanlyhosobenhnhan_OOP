public class Program
{
    public static void main(String[] args)
    {
        try
        {
            DuLieu.DocDuLieu();
        }
        catch (Exception ex)
        {
            System.out.println("Khong the doc du lieu: " + ex.getMessage());
            return;
        }

        while(true)
        {
            HienThiMenu();
            int choice = Input.NhapSoNguyen("Nhap lua chon: ");
            switch(choice)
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
                case 11: PhongKham.XemLichSuKham(Input.NhapChuoi("Nhap ma", "benh nhan")); break;
                default: System.out.println("Vui long nhap lai!"); break;
            }
            System.out.println();
        }
    }

    static void HienThiMenu()
    {
        System.out.println("===== QUAN LY HO SO BENH NHAN =====");
        System.out.println("1. Them benh nhan");
        System.out.println("2. Them bac si");
        System.out.println("3. Them dieu duong");
        System.out.println("4. Tim kiem theo ma");
        System.out.println("5. Hien thi tat ca");
        System.out.println("6. Hien thi danh sach theo loai");
        System.out.println("7. Cap nhat thong tin");
        System.out.println("8. Them thuoc");
        System.out.println("9. Hien thi danh muc thuoc");
        System.out.println("10. Lap phieu kham va don thuoc");
        System.out.println("11. Xem lich su kham");
        System.out.println("0. Thoat");
    }

    static void TimKiemTheoMa()
    {
        String ma = Input.NhapChuoi("Nhap ma", "can tim");
        boolean timThay = false;
        for (int i = 0; i < PhongKham.getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = PhongKham.getDsNguoi().LayTaiViTri(i);
            if (nguoi.getMa().equals(ma))
            {
                nguoi.HienThi();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Khong tim thay nguoi co ma nay!");
    }

    static void HienThiDanhSachTheoLoai()
    {
        while (true)
        {
            System.out.println("===== HIEN THI DANH SACH THEO LOAI =====");
            System.out.println("1. Danh sach benh nhan");
            System.out.println("2. Danh sach bac si");
            System.out.println("3. Danh sach dieu duong");
            System.out.println("0. Quay lai");
            int choice = Input.NhapSoNguyen("Nhap lua chon: ");
            switch (choice)
            {
                case 0: return;
                case 1: PhongKham.HienThiBenhNhan(); return;
                case 2: PhongKham.HienThiBacSi(); return;
                case 3: PhongKham.HienThiDieuDuong(); return;
                default: System.out.println("Vui long nhap lai!"); break;
            }
        }
    }

    static void CapNhatThongTin()
    {
        while (true)
        {
            System.out.println("===== CAP NHAT THONG TIN =====");
            System.out.println("1. Cap nhat thong tin benh nhan");
            System.out.println("2. Cap nhat phi kham bac si");
            System.out.println("3. Cap nhat ca truc dieu duong");
            System.out.println("0. Quay lai");
            int choice = Input.NhapSoNguyen("Nhap lua chon: ");
            switch (choice)
            {
                case 0: return;
                case 1: CapNhatBenhNhan(); return;
                case 2: CapNhatPhiKham(); return;
                case 3: CapNhatCaTruc(); return;
                default: System.out.println("Vui long nhap lai!"); break;
            }
        }
    }

    static void ThemBenhNhan()
    {
        BenhNhan benhNhan = new BenhNhan();
        benhNhan.Nhap();
        if (PhongKham.ThemBenhNhan(benhNhan))
        {
            if (DuLieu.GhiDataNguoi())
                System.out.println("Them benh nhan thanh cong!");
        }
        else System.out.println("Them benh nhan that bai!");
    }

    static void CapNhatBenhNhan() {
        String maBN = Input.NhapChuoi("Nhap ma", "benh nhan can cap nhat");
        if (PhongKham.TimBenhNhan(maBN) == null) {
            System.out.println("Khong tim thay benh nhan!");
            return;
        }
        BenhNhan thongTinMoi = new BenhNhan();
        thongTinMoi.NhapThongTinCapNhat();
        if (!PhongKham.CapNhatBenhNhan(maBN, thongTinMoi)) {
            System.out.println("Cap nhat that bai!");
            return;
        }
        if (DuLieu.GhiDataNguoi()) System.out.println("Cap nhat thanh cong!");
    }

    static void ThemBacSi()
    {
        BacSi bacSi = new BacSi();
        bacSi.Nhap();
        if (PhongKham.ThemBacSi(bacSi))
        {
            if (DuLieu.GhiDataNguoi())
                System.out.println("Them bac si thanh cong!");
        }
        else System.out.println("Them bac si that bai!");
    }
    
    static void CapNhatPhiKham()
    {
        String maBS = Input.NhapChuoi("Nhap ma", "bac si");
        if (PhongKham.TimBacSi(maBS) == null)
        {
            System.out.println("Khong tim thay bac si!");
            return;
        }
        double phiKham = Input.NhapSoThucDuong("Nhap phi kham moi (VND): ");
        if (PhongKham.CapNhatPhiKham(maBS, phiKham))
        {
            if (DuLieu.GhiDataNguoi())
                System.out.println("Cap nhat phi kham thanh cong!");
        }
        else System.out.println("Cap nhat phi kham that bai!");
    }

    static void ThemDieuDuong()
    {
        DieuDuong dieuDuong = new DieuDuong();
        dieuDuong.Nhap();
        if (PhongKham.ThemDieuDuong(dieuDuong))
        {
            if (DuLieu.GhiDataNguoi())
                System.out.println("Them dieu duong thanh cong!");
        }
        else System.out.println("Them dieu duong that bai!");
    }

    static void CapNhatCaTruc()
    {
        String maDD = Input.NhapChuoi("Nhap ma", "dieu duong");
        String caTruc = Input.NhapChuoi("Nhap", "ca truc moi");
        if (PhongKham.CapNhatCaTruc(maDD, caTruc))
        {
            if (DuLieu.GhiDataNguoi())
                System.out.println("Cap nhat ca truc thanh cong!");
        }
        else System.out.println("Cap nhat ca truc that bai!");
    }

    static void ThemThuoc()
    {
        Thuoc thuoc = new Thuoc();
        thuoc.Nhap();
        if (PhongKham.ThemThuoc(thuoc))
        {
            if (DuLieu.GhiDataThuoc())
                System.out.println("Them thuoc thanh cong!");
        }
        else System.out.println("Them thuoc that bai!");
    }

    static void LapDonThuoc(PhieuKham phieuKham)
    {
        if (PhongKham.getDsThuoc().SoLuong() == 0)
        {
            System.out.println("Danh muc thuoc rong. Phieu kham se khong co don thuoc.");
            return;
        }
        int soLuong = Input.NhapSoNguyen("Nhap so dong thuoc (0 neu khong ke): ");
        if (soLuong == 0)
            return;
        DonThuoc donThuoc = new DonThuoc(phieuKham.getMaPhieuKham(), phieuKham.getNgayKham());
        for (int i = 0; i < soLuong; i++)
        {
            String maThuoc = Input.NhapChuoi("Nhap ma", "thuoc");
            Thuoc thuoc = PhongKham.TimThuoc(maThuoc);
            while (thuoc == null)
            {
                System.out.println("Khong tim thay thuoc! Vui long nhap lai.");
                maThuoc = Input.NhapChuoi("Nhap ma", "thuoc");
                thuoc = PhongKham.TimThuoc(maThuoc);
            }
            ChiTietDonThuoc chiTiet = new ChiTietDonThuoc();
            chiTiet.Nhap(thuoc);
            donThuoc.ThemThuoc(chiTiet);
        }
        phieuKham.LapDonThuoc(donThuoc);
    }

    static void LapPhieuKham()
    {
        String maBenhNhan = Input.NhapChuoi("Nhap ma", "benh nhan");
        BenhNhan benhNhan = PhongKham.TimBenhNhan(maBenhNhan);
        if (benhNhan == null)
        {
            System.out.println("Khong tim thay benh nhan!");
            return;
        }
        String maBacSi = Input.NhapChuoi("Nhap ma", "bac si");
        BacSi bacSi = PhongKham.TimBacSi(maBacSi);
        if (bacSi == null)
        {
            System.out.println("Khong tim thay bac si!");
            return;
        }
        PhieuKham phieuKham = new PhieuKham();
        phieuKham.Nhap(benhNhan, bacSi);
        if (PhongKham.TimPhieuKham(phieuKham.getMaPhieuKham()) != null)
        {
            System.out.println("Ma phieu kham da ton tai!");
            return;
        }
        LapDonThuoc(phieuKham);
        if (PhongKham.LapPhieuKham(phieuKham))
        {
            if (DuLieu.GhiDataPhieuKham())
                System.out.println("Lap phieu kham thanh cong!");
        }
        else System.out.println("Lap phieu kham that bai!");
    }
}
