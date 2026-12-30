from BacSi import BacSi
from BenhNhan import BenhNhan
from ChiTietDonThuoc import ChiTietDonThuoc
from DieuDuong import DieuDuong
from DonThuoc import DonThuoc
from PhieuKham import PhieuKham
from PhongKham import PhongKham
from Thuoc import Thuoc

class DuLieu:
    @staticmethod
    def DocDuLieu():
        DuLieu.DocDataNguoi()
        DuLieu.DocDataThuoc()
        DuLieu.DocDataPhieuKham()

    @staticmethod
    def DocFile(tenFile):
        with open(tenFile, "r", encoding="utf-8-sig") as file:
            dong = file.read().splitlines()
        ds = []
        for i in range(1, len(dong)):
            ds.append(dong[i].split(";"))
        return ds

    @staticmethod
    def DocDataNguoi():
        for d in DuLieu.DocFile("data_nguoi.csv"):
            if d[0] == "BenhNhan":
                benhNhan = BenhNhan(d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], d[9])
                PhongKham.ThemBenhNhan(benhNhan)
            elif d[0] == "BacSi":
                bacSi = BacSi(d[1], d[2], d[3], d[4], d[5], d[6], d[10], int(d[13]), float(d[14]))
                PhongKham.ThemBacSi(bacSi)
            elif d[0] == "DieuDuong":
                dieuDuong = DieuDuong(d[1], d[2], d[3], d[4], d[5], d[6], d[11], d[12], int(d[13]))
                PhongKham.ThemDieuDuong(dieuDuong)

    @staticmethod
    def DocDataThuoc():
        for d in DuLieu.DocFile("data_thuoc.csv"):
            thuoc = Thuoc(d[0], d[1], d[2], float(d[3]), d[4])
            PhongKham.ThemThuoc(thuoc)

    @staticmethod
    def DocDataPhieuKham():
        for d in DuLieu.DocFile("data_phieu_kham.csv"):
            if len(d) != 14:
                raise ValueError("Sai so cot trong data_phieu_kham.csv")
            if d[0] == "PHIEU_KHAM":
                benhNhan = PhongKham.TimBenhNhan(d[2])
                bacSi = PhongKham.TimBacSi(d[3])
                if benhNhan is None:
                    raise ValueError("Khong tim thay benh nhan: " + d[2])
                if bacSi is None:
                    raise ValueError("Khong tim thay bac si: " + d[3])
                phieuKham = PhieuKham(d[1], benhNhan, bacSi, d[4], d[5], d[6], d[7], float(d[8]))
                if not PhongKham.LapPhieuKham(phieuKham):
                    raise ValueError("Phieu kham khong hop le: " + d[1])
            elif d[0] == "CHI_TIET":
                phieuKham = PhongKham.TimPhieuKham(d[1])
                thuoc = PhongKham.TimThuoc(d[9])
                if phieuKham is None:
                    raise ValueError("Khong tim thay phieu kham: " + d[1])
                if thuoc is None:
                    raise ValueError("Khong tim thay thuoc: " + d[9])
                donThuoc = phieuKham.getDonThuoc()
                if donThuoc is None or donThuoc.getMaDonThuoc() == "":
                    donThuoc = DonThuoc(d[1], phieuKham.getNgayKham())
                    phieuKham.LapDonThuoc(donThuoc)
                chiTiet = ChiTietDonThuoc(thuoc, int(d[10]), d[11], d[12], float(d[13]))
                donThuoc.ThemThuoc(chiTiet)
                
    @staticmethod
    def GhiDataNguoi():
        cacDong = []
        cacDong.append("LoaiNguoi;Ma;HoTen;NgaySinh;GioiTinh;SoDienThoai;DiaChi;TienSuBenh;NhomMau;SoBHYT;ChuyenKhoa;Khoa;CaTruc;SoNamKinhNghiem;PhiKham")
        for i in range(PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            cot = [""] * 15
            cot[1] = nguoi.getMa()
            cot[2] = nguoi.getHoTen()
            cot[3] = nguoi.getNgaySinh()
            cot[4] = nguoi.getGioiTinh()
            cot[5] = nguoi.getSoDienThoai()
            cot[6] = nguoi.getDiaChi()
            if isinstance(nguoi, BenhNhan):
                cot[0] = "BenhNhan"
                cot[7] = nguoi.getTienSuBenh()
                cot[8] = nguoi.getNhomMau()
                cot[9] = nguoi.getSoBHYT()
            elif isinstance(nguoi, BacSi):
                cot[0] = "BacSi"
                cot[10] = nguoi.getChuyenKhoa()
                cot[13] = str(nguoi.getSoNamKinhNghiem())
                cot[14] = str(nguoi.getPhiKham())
            elif isinstance(nguoi, DieuDuong):
                cot[0] = "DieuDuong"
                cot[11] = nguoi.getKhoa()
                cot[12] = nguoi.getCaTruc()
                cot[13] = str(nguoi.getSoNamKinhNghiem())
            else:
                continue
            cacDong.append(";".join(cot))
        return DuLieu.GhiFile("data_nguoi.csv", cacDong)

    @staticmethod
    def GhiDataThuoc():
        cacDong = []
        cacDong.append("MaThuoc;TenThuoc;DonViTinh;DonGia;CongDung")
        for i in range(PhongKham.getDsThuoc().SoLuong()):
            thuoc = PhongKham.getDsThuoc().LayTaiViTri(i)
            cacDong.append(";".join([thuoc.getMaThuoc(), thuoc.getTenThuoc(), thuoc.getDonViTinh(), str(thuoc.getDonGia()), thuoc.getCongDung()]))
        return DuLieu.GhiFile("data_thuoc.csv", cacDong)

    @staticmethod
    def GhiDataPhieuKham():
        cacDong = []
        cacDong.append("LoaiDong;MaPhieuKham;MaBenhNhan;MaBacSi;NgayKham;TrieuChung;ChuanDoan;KetLuan;ChiPhi;MaThuoc;SoLuong;LieuDung;CachDung;DonGia")
        for i in range(PhongKham.getDsPhieuKham().SoLuong()):
            phieuKham = PhongKham.getDsPhieuKham().LayTaiViTri(i)
            cacDong.append(";".join([
                "PHIEU_KHAM",
                phieuKham.getMaPhieuKham(),
                phieuKham.getBenhNhan().getMa(),
                phieuKham.getBacSi().getMa(),
                phieuKham.getNgayKham(),
                phieuKham.getTrieuChung(),
                phieuKham.getChuanDoan(),
                phieuKham.getKetLuan(),
                str(phieuKham.getChiPhi()),
                "", "", "", "", ""
            ]))
            if phieuKham.getDonThuoc() is not None:
                ds = phieuKham.getDonThuoc().getDanhSach()
                for j in range(ds.SoLuong()):
                    chiTiet = ds.LayTaiViTri(j)
                    cacDong.append(";".join([
                        "CHI_TIET",
                        phieuKham.getMaPhieuKham(),
                        "", "", "", "", "", "", "",
                        chiTiet.getThuoc().getMaThuoc(),
                        str(chiTiet.getSoLuong()),
                        chiTiet.getLieuDung(),
                        chiTiet.getCachDung(),
                        str(chiTiet.getDonGia())
                    ]))
        return DuLieu.GhiFile("data_phieu_kham.csv", cacDong)

    @staticmethod
    def GhiFile(tenFile, cacDong):
        try:
            with open(tenFile, "w", encoding="utf-8-sig") as file:
                for dong in cacDong:
                    file.write(dong + "\n")
            return True
        except OSError:
            print("Khong ghi duoc file " + tenFile)
            return False