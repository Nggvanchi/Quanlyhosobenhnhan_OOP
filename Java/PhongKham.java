public class PhongKham
{
    private static DanhSach<Nguoi> dsNguoi = new DanhSach<Nguoi>();
    private static DanhSach<Thuoc> dsThuoc = new DanhSach<Thuoc>();
    private static DanhSach<PhieuKham> dsPhieuKham = new DanhSach<PhieuKham>();

    public static DanhSach<Nguoi> getDsNguoi()
    {
        return dsNguoi;
    }

    public static DanhSach<Thuoc> getDsThuoc()
    {
        return dsThuoc;
    }

    public static DanhSach<PhieuKham> getDsPhieuKham()
    {
        return dsPhieuKham;
    }

    public static BenhNhan TimBenhNhan(String ma)
    {
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BenhNhan benhNhan && nguoi.getMa().equals(ma))
                return benhNhan;
        }
        return null;
    }

    public static boolean ThemBenhNhan(BenhNhan bn)
    {
        if (TimBenhNhan(bn.getMa()) != null) return false;
        getDsNguoi().Them(bn);
        return true;
    }

    public static boolean CapNhatBenhNhan(String ma, BenhNhan thongTinMoi)
    {
        BenhNhan benhNhan = TimBenhNhan(ma);
        if (benhNhan == null) return false;
        benhNhan.setHoTen(thongTinMoi.getHoTen());
        benhNhan.setNgaySinh(thongTinMoi.getNgaySinh());
        benhNhan.setGioiTinh(thongTinMoi.getGioiTinh());
        benhNhan.setSoDienThoai(thongTinMoi.getSoDienThoai());
        benhNhan.setDiaChi(thongTinMoi.getDiaChi());
        benhNhan.setTienSuBenh(thongTinMoi.getTienSuBenh());
        benhNhan.setNhomMau(thongTinMoi.getNhomMau());
        benhNhan.setSoBHYT(thongTinMoi.getSoBHYT());
        return true;
    }

    public static BacSi TimBacSi(String ma)
    {
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BacSi bacSi && nguoi.getMa().equals(ma))
                return bacSi;
        }
        return null;
    }

    public static boolean ThemBacSi(BacSi bacSi)
    {
        if (bacSi.getPhiKham() < 0 || bacSi.getSoNamKinhNghiem() < 0 || TimBacSi(bacSi.getMa()) != null)
            return false;
        getDsNguoi().Them(bacSi);
        return true;
    }

    public static boolean CapNhatPhiKham(String ma, double phiKham)
    {
        BacSi bacSi = TimBacSi(ma);
        if (bacSi == null || phiKham <= 0) return false;
        bacSi.setPhiKham(phiKham);
        return true;
    }

    public static DieuDuong TimDieuDuong(String ma)
    {
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof DieuDuong dieuDuong && nguoi.getMa().equals(ma))
                return dieuDuong;
        }
        return null;
    }

    public static boolean ThemDieuDuong(DieuDuong dieuDuong)
    {
        if (dieuDuong.getSoNamKinhNghiem() < 0 || TimDieuDuong(dieuDuong.getMa()) != null)
            return false;
        getDsNguoi().Them(dieuDuong);
        return true;
    }

    public static boolean CapNhatCaTruc(String ma, String caTruc)
    {
        DieuDuong dieuDuong = TimDieuDuong(ma);
        if (dieuDuong == null) return false;
        dieuDuong.setCaTruc(caTruc);
        return true;
    }

    private static void HienThiTieuDeNguoi()
    {
        System.out.printf("%-5s | %-8s | %-17s | %-10s | %-9s | %-12s | %-35s | %s%n",
                          "Ma", "Loai", "Ho ten", "Ngay sinh", "Gioi tinh", "SDT", "Dia chi", "Thong tin rieng");
    }

    public static void HienThiBenhNhan()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BenhNhan)
            {
                if (!timThay) HienThiTieuDeNguoi();
                nguoi.HienThiDong();
                timThay = true;
            }
        }
        if (!timThay) System.out.println("Danh sach rong!");
    }

    public static void HienThiBacSi()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BacSi)
            {
                if (!timThay) HienThiTieuDeNguoi();
                nguoi.HienThiDong();
                timThay = true;
            }
        }
        if (!timThay) System.out.println("Danh sach rong!");
    }

    public static void HienThiDieuDuong()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof DieuDuong)
            {
                if (!timThay) HienThiTieuDeNguoi();
                nguoi.HienThiDong();
                timThay = true;
            }
        }
        if (!timThay) System.out.println("Danh sach rong!");
    }

    public static void HienThiNguoi()
    {
        if (getDsNguoi().SoLuong() == 0)
        {
            System.out.println("Danh sach rong!");
            return;
        }
        HienThiTieuDeNguoi();
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            nguoi.HienThiDong();
        }
    }

    public static Thuoc TimThuoc(String ma)
    {
        for (int i = 0; i < getDsThuoc().SoLuong(); i++)
        {
            Thuoc thuoc = getDsThuoc().LayTaiViTri(i);
            if (thuoc.getMaThuoc().equals(ma)) return thuoc;
        }
        return null;
    }

    public static boolean ThemThuoc(Thuoc thuoc)
    {
        if (thuoc.getDonGia() < 0 || TimThuoc(thuoc.getMaThuoc()) != null) return false;
        getDsThuoc().Them(thuoc);
        return true;
    }

    public static void HienThiThuoc()
    {
        getDsThuoc().HienThi();
    }

    public static PhieuKham TimPhieuKham(String ma)
    {
        for (int i = 0; i < getDsPhieuKham().SoLuong(); i++)
        {
            PhieuKham phieuKham = getDsPhieuKham().LayTaiViTri(i);
            if (phieuKham.getMaPhieuKham().equals(ma)) return phieuKham;
        }
        return null;
    }

    public static boolean LapPhieuKham(PhieuKham phieuKham)
    {
        if (TimPhieuKham(phieuKham.getMaPhieuKham()) != null || phieuKham.getBenhNhan() == null || 
            phieuKham.getBacSi() == null || phieuKham.getChiPhi() < 0) return false;
        BenhNhan benhNhan = TimBenhNhan(phieuKham.getBenhNhan().getMa());
        BacSi bacSi = TimBacSi(phieuKham.getBacSi().getMa());
        if (benhNhan == null || bacSi == null) return false;
        phieuKham.setBenhNhan(benhNhan);
        phieuKham.setBacSi(bacSi);
        getDsPhieuKham().Them(phieuKham);
        return true;
    }

    public static void XemLichSuKham(String maBenhNhan)
    {
        boolean timThay = false;
        for (int i = 0; i < getDsPhieuKham().SoLuong(); i++)
        {
            PhieuKham phieuKham = getDsPhieuKham().LayTaiViTri(i);
            if (phieuKham.getBenhNhan() != null && phieuKham.getBenhNhan().getMa().equals(maBenhNhan))
            {
                phieuKham.HienThi();
                System.out.println();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Khong tim thay lich su kham.");
    }
}