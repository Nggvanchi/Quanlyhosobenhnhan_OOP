import java.util.Objects;

public final class PhongKham
{
    private PhongKham() {}
    private static DanhSach<Nguoi> dsNguoi = new DanhSach<Nguoi>();
    private static DanhSach<LichHen> dsLichHen = new DanhSach<LichHen>();
    private static DanhSach<Thuoc> dsThuoc = new DanhSach<Thuoc>();
    private static DanhSach<PhieuKham> dsPhieuKham = new DanhSach<PhieuKham>();
    public static DanhSach<Nguoi> getDsNguoi()
    {
        return dsNguoi;
    }
    public static DanhSach<LichHen> getDsLichHen()
    {
        return dsLichHen;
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
            if (nguoi instanceof BenhNhan && Objects.equals(nguoi.getMa(), ma))
                return (BenhNhan)nguoi;
        }
        return null;
    }
    public static boolean ThemBenhNhan(BenhNhan bn)
    {
        if (TimBenhNhan(bn.getMa()) != null)
            return false;
        getDsNguoi().Them(bn);
        return true;
    }
    public static boolean CapNhatBenhNhan(String ma, BenhNhan thongTinMoi)
    {
        BenhNhan benhNhan = TimBenhNhan(ma);
        if (benhNhan == null)
            return false;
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
    public static void HienThiBenhNhan()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BenhNhan)
            {
                nguoi.HienThi();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Danh sach rong!");
    }
    public static BacSi TimBacSi(String ma)
    {
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BacSi && Objects.equals(nguoi.getMa(), ma))
                return (BacSi)nguoi;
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
    public static void HienThiBacSi()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof BacSi)
            {
                nguoi.HienThi();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Danh sach rong!");
    }
    public static DieuDuong TimDieuDuong(String ma)
    {
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof DieuDuong && Objects.equals(nguoi.getMa(), ma))
                return (DieuDuong)nguoi;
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
        if (dieuDuong == null)
            return false;
        dieuDuong.setCaTruc(caTruc);
        return true;
    }
    public static void HienThiDieuDuong()
    {
        boolean timThay = false;
        for (int i = 0; i < getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = getDsNguoi().LayTaiViTri(i);
            if (nguoi instanceof DieuDuong)
            {
                nguoi.HienThi();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Danh sach rong!");
    }
    public static void HienThiNguoi()
    {
        getDsNguoi().HienThi();
    }
    public static LichHen TimLichHen(String ma)
    {
        for (int i = 0; i < getDsLichHen().SoLuong(); i++)
        {
            LichHen lichHen = getDsLichHen().LayTaiViTri(i);
            if (Objects.equals(lichHen.getMaLichHen(), ma))
                return lichHen;
        }
        return null;
    }
    public static boolean DatLichHen(LichHen lichHen)
    {
        if (!lichHen.DatLich() || lichHen.getBenhNhan() == null || lichHen.getBacSi() == null || TimLichHen(lichHen.getMaLichHen()) != null)
            return false;
        BenhNhan benhNhan = TimBenhNhan(lichHen.getBenhNhan().getMa());
        BacSi bacSi = TimBacSi(lichHen.getBacSi().getMa());
        if (benhNhan == null || bacSi == null)
            return false;
        for (int i = 0; i < getDsLichHen().SoLuong(); i++)
        {
            LichHen lich = getDsLichHen().LayTaiViTri(i);
            if (!Objects.equals(lich.getTrangThai(), LichHen.DA_HUY) && Objects.equals(lich.getNgayHen(), lichHen.getNgayHen())
                && (Objects.equals(lich.getBacSi().getMa(), bacSi.getMa()) || Objects.equals(lich.getBenhNhan().getMa(), benhNhan.getMa())))
                return false;
        }
        lichHen.setBenhNhan(benhNhan);
        lichHen.setBacSi(bacSi);
        getDsLichHen().Them(lichHen);
        return true;
    }
    public static boolean DatLichHen(String ma, String maBenhNhan, String maBacSi, String ngayHen, String lyDo)
    {
        BenhNhan benhNhan = TimBenhNhan(maBenhNhan);
        BacSi bacSi = TimBacSi(maBacSi);
        if (benhNhan == null || bacSi == null)
            return false;
        return DatLichHen(new LichHen(ma, benhNhan, bacSi, ngayHen, lyDo));
    }
    public static boolean DatLichHen()
    {
        Input input = new Input();
        String ma = input.NhapChuoi("Nhap", "ma lich hen");
        String maBenhNhan = input.NhapChuoi("Nhap", "ma benh nhan");
        String maBacSi = input.NhapChuoi("Nhap", "ma bac si");
        if (TimBenhNhan(maBenhNhan) == null || TimBacSi(maBacSi) == null)
            return false;
        String ngayHen = input.NhapNgay("Nhap ngay hen");
        String lyDo = input.NhapChuoi("Nhap", "ly do kham");
        return DatLichHen(ma, maBenhNhan, maBacSi, ngayHen, lyDo);
    }
    public static boolean HuyLichHen(String ma)
    {
        LichHen lichHen = TimLichHen(ma);
        return lichHen != null && lichHen.HuyLich();
    }
    public static boolean HoanThanhLichHen(String ma)
    {
        LichHen lichHen = TimLichHen(ma);
        return lichHen != null && lichHen.HoanThanh();
    }
    public static void HienThiLichHen()
    {
        getDsLichHen().HienThi();
    }
    public static Thuoc TimThuoc(String ma)
    {
        for (int i = 0; i < getDsThuoc().SoLuong(); i++)
        {
            Thuoc thuoc = getDsThuoc().LayTaiViTri(i);
            if (Objects.equals(thuoc.getMaThuoc(), ma))
                return thuoc;
        }
        return null;
    }
    public static boolean ThemThuoc(Thuoc thuoc)
    {
        if (thuoc.getDonGia() < 0 || TimThuoc(thuoc.getMaThuoc()) != null)
            return false;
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
            if (Objects.equals(phieuKham.getMaPhieuKham(), ma))
                return phieuKham;
        }
        return null;
    }
    public static boolean LapPhieuKham(PhieuKham phieuKham)
    {
        if (TimPhieuKham(phieuKham.getMaPhieuKham()) != null || phieuKham.getBenhNhan() == null ||
                         phieuKham.getBacSi() == null || phieuKham.getChiPhi() < 0)
            return false;
        BenhNhan benhNhan = TimBenhNhan(phieuKham.getBenhNhan().getMa());
        BacSi bacSi = TimBacSi(phieuKham.getBacSi().getMa());
        if (benhNhan == null || bacSi == null)
            return false;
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
            if (phieuKham.getBenhNhan() != null && Objects.equals(phieuKham.getBenhNhan().getMa(), maBenhNhan))
            {
                phieuKham.HienThi();
                System.out.println();
                timThay = true;
            }
        }
        if (!timThay)
            System.out.println("Không tìm thấy lịch sử khám.");
    }
    public static double ThongKeDoanhThu()
    {
        double tongTien = 0;
        for (int i = 0; i < getDsPhieuKham().SoLuong(); i++)
            tongTien += getDsPhieuKham().LayTaiViTri(i).TinhChiPhi();
        return tongTien;
    }
    private static DonThuoc TimDonThuoc(DanhSach<DonThuoc> ds, String ma)
    {
        for (int i = 0; i < ds.SoLuong(); i++)
        {
            DonThuoc donThuoc = ds.LayTaiViTri(i);
            if (Objects.equals(donThuoc.getMaDonThuoc(), ma))
                return donThuoc;
        }
        return null;
    }
}
