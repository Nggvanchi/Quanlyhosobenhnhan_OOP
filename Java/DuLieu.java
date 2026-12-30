import java.util.ArrayList;
import java.util.List;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class DuLieu
{
    public static void DocDuLieu() throws IOException
    {
        DocDataNguoi();
        DocDataThuoc();
        DocDataPhieuKham();
    }

    private static List<String[]> DocFile(String tenFile) throws IOException
    {
        List<String> dong = Files.readAllLines(Path.of(tenFile));
        List<String[]> ds = new ArrayList<String[]>();
        for (int i = 1; i < dong.size(); i++)
            ds.add(dong.get(i).split(";", -1));

        return ds;
    }

    private static void DocDataNguoi() throws IOException
    {
        for (String[] d : DocFile("data_nguoi.csv"))
        {
            if (d[0].equals("BenhNhan"))
            {
                BenhNhan benhNhan = new BenhNhan(d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], d[9]);
                PhongKham.ThemBenhNhan(benhNhan);
            }
            else if (d[0].equals("BacSi"))
            {
                BacSi bacSi = new BacSi(d[1], d[2], d[3], d[4], d[5], d[6], d[10], Integer.parseInt(d[13]), Double.parseDouble(d[14]));
                PhongKham.ThemBacSi(bacSi);
            }
            else if (d[0].equals("DieuDuong"))
            {
                DieuDuong dieuDuong = new DieuDuong(d[1], d[2], d[3], d[4], d[5], d[6], d[11], d[12], Integer.parseInt(d[13]));
                PhongKham.ThemDieuDuong(dieuDuong);
            }
        }
    }

    private static void DocDataThuoc() throws IOException
    {
        for (String[] d : DocFile("data_thuoc.csv"))
        {
            Thuoc thuoc = new Thuoc(d[0], d[1], d[2], Double.parseDouble(d[3]), d[4]);
            PhongKham.ThemThuoc(thuoc);
        }
    }

    private static void DocDataPhieuKham() throws IOException
    {
        for (String[] d : DocFile("data_phieu_kham.csv"))
        {
            if (d.length != 14) throw new IOException("Sai so cot trong data_phieu_kham.csv");
            if (d[0].equals("PHIEU_KHAM"))
            {
                BenhNhan benhNhan = PhongKham.TimBenhNhan(d[2]);
                if (benhNhan == null) throw new IOException("Khong tim thay benh nhan: " + d[2]);
                BacSi bacSi = PhongKham.TimBacSi(d[3]);
                if (bacSi == null) throw new IOException("Khong tim thay bac si: " + d[3]);
                PhieuKham phieuKham = new PhieuKham(d[1], benhNhan, bacSi, d[4], d[5], d[6], d[7], Double.parseDouble(d[8]));
                if (!PhongKham.LapPhieuKham(phieuKham)) throw new IOException("Phieu kham khong hop le: " + d[1]);
            }
            else if (d[0].equals("CHI_TIET"))
            {
                PhieuKham phieuKham = PhongKham.TimPhieuKham(d[1]);
                if (phieuKham == null) throw new IOException("Khong tim thay phieu kham: " + d[1]);
                Thuoc thuoc = PhongKham.TimThuoc(d[9]);
                if (thuoc == null) throw new IOException("Khong tim thay thuoc: " + d[9]);
                if (phieuKham.getDonThuoc() == null || phieuKham.getDonThuoc().getMaDonThuoc().equals(""))
                {
                    phieuKham.LapDonThuoc(new DonThuoc(d[1], phieuKham.getNgayKham()));
                }
                ChiTietDonThuoc chiTiet = new ChiTietDonThuoc(thuoc, Integer.parseInt(d[10]), d[11], d[12], Double.parseDouble(d[13]));
                phieuKham.getDonThuoc().ThemThuoc(chiTiet);
            }
        }
    }

    public static boolean GhiDataNguoi()
    {
        List<String> cacDong = new ArrayList<String>();
        cacDong.add("LoaiNguoi;Ma;HoTen;NgaySinh;GioiTinh;SoDienThoai;DiaChi;TienSuBenh;NhomMau;SoBHYT;ChuyenKhoa;Khoa;CaTruc;SoNamKinhNghiem;PhiKham");
        for (int i = 0; i < PhongKham.getDsNguoi().SoLuong(); i++)
        {
            Nguoi nguoi = PhongKham.getDsNguoi().LayTaiViTri(i);
            String[] cot = new String[15];
            for (int j = 0; j < cot.length; j++) cot[j] = "";
            cot[1] = nguoi.getMa();
            cot[2] = nguoi.getHoTen();
            cot[3] = nguoi.getNgaySinh();
            cot[4] = nguoi.getGioiTinh();
            cot[5] = nguoi.getSoDienThoai();
            cot[6] = nguoi.getDiaChi();
            if (nguoi instanceof BenhNhan)
            {
                BenhNhan benhNhan = (BenhNhan)nguoi;
                cot[0] = "BenhNhan";
                cot[7] = benhNhan.getTienSuBenh();
                cot[8] = benhNhan.getNhomMau();
                cot[9] = benhNhan.getSoBHYT();
            }
            else if (nguoi instanceof BacSi)
            {
                BacSi bacSi = (BacSi)nguoi;
                cot[0] = "BacSi";
                cot[10] = bacSi.getChuyenKhoa();
                cot[13] = String.valueOf(bacSi.getSoNamKinhNghiem());
                cot[14] = String.valueOf(bacSi.getPhiKham());
            }
            else if (nguoi instanceof DieuDuong)
            {
                DieuDuong dieuDuong = (DieuDuong)nguoi;
                cot[0] = "DieuDuong";
                cot[11] = dieuDuong.getKhoa();
                cot[12] = dieuDuong.getCaTruc();
                cot[13] = String.valueOf(dieuDuong.getSoNamKinhNghiem());
            }
            else continue;
            cacDong.add(String.join(";", cot));
        }
        return GhiFile("data_nguoi.csv", cacDong);
    }

    public static boolean GhiDataThuoc()
    {
        List<String> cacDong = new ArrayList<String>();
        cacDong.add("MaThuoc;TenThuoc;DonViTinh;DonGia;CongDung");
        for (int i = 0; i < PhongKham.getDsThuoc().SoLuong(); i++)
        {
            Thuoc thuoc = PhongKham.getDsThuoc().LayTaiViTri(i);
            cacDong.add(String.join(";",
                thuoc.getMaThuoc(),
                thuoc.getTenThuoc(),
                thuoc.getDonViTinh(),
                String.valueOf(thuoc.getDonGia()),
                thuoc.getCongDung()));
        }
        return GhiFile("data_thuoc.csv", cacDong);
    }

    public static boolean GhiDataPhieuKham()
    {
        List<String> cacDong = new ArrayList<String>();
        cacDong.add("LoaiDong;MaPhieuKham;MaBenhNhan;MaBacSi;NgayKham;TrieuChung;ChuanDoan;KetLuan;ChiPhi;MaThuoc;SoLuong;LieuDung;CachDung;DonGia");
        for (int i = 0; i < PhongKham.getDsPhieuKham().SoLuong(); i++)
        {
            PhieuKham phieuKham = PhongKham.getDsPhieuKham().LayTaiViTri(i);
            cacDong.add(String.join(";",
                "PHIEU_KHAM",
                phieuKham.getMaPhieuKham(),
                phieuKham.getBenhNhan().getMa(),
                phieuKham.getBacSi().getMa(),
                phieuKham.getNgayKham(),
                phieuKham.getTrieuChung(),
                phieuKham.getChuanDoan(),
                phieuKham.getKetLuan(),
                String.valueOf(phieuKham.getChiPhi()),
                "", "", "", "", ""));
            if (phieuKham.getDonThuoc() != null)
            {
                DanhSach<ChiTietDonThuoc> ds = phieuKham.getDonThuoc().getDanhSach();
                for (int j = 0; j < ds.SoLuong(); j++)
                {
                    ChiTietDonThuoc chiTiet = ds.LayTaiViTri(j);
                    cacDong.add(String.join(";",
                        "CHI_TIET",
                        phieuKham.getMaPhieuKham(),
                        "", "", "", "", "", "", "",
                        chiTiet.getThuoc().getMaThuoc(),
                        String.valueOf(chiTiet.getSoLuong()),
                        chiTiet.getLieuDung(),
                        chiTiet.getCachDung(),
                        String.valueOf(chiTiet.getDonGia())));
                }
            }
        }
        return GhiFile("data_phieu_kham.csv", cacDong);
    }

    private static boolean GhiFile(String tenFile, List<String> cacDong)
    {
        try
        {
            Files.write(Path.of(tenFile), cacDong);
            return true;
        }
        catch (IOException ex)
        {
            System.out.println("Khong ghi duoc file " + tenFile);
            return false;
        }
    }
}