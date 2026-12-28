from BacSi import BacSi
from BenhNhan import BenhNhan
from DanhSach import DanhSach
from DieuDuong import DieuDuong

class PhongKham:
    _dsNguoi = DanhSach()
    _dsThuoc = DanhSach()
    _dsPhieuKham = DanhSach()

    @staticmethod
    def getDsNguoi():
        return PhongKham._dsNguoi
    
    @staticmethod
    def getDsThuoc():
        return PhongKham._dsThuoc
    
    @staticmethod
    def getDsPhieuKham():
        return PhongKham._dsPhieuKham
    
    @staticmethod
    def HienThiTieuDeNguoi():
        print("{:<7} | {:<11} | {:<20} | {:<10} | {:<9} | {:<12} | {:<35} | {}".format(
            "Ma", "Loai", "Ho ten", "Ngay sinh", "Gioi tinh", "SDT", "Dia chi", "Thong tin rieng"
        ))

    @staticmethod
    def CapNhatPhiKham(ma, phiKham):
        bacSi = PhongKham.TimBacSi(ma)
        if bacSi is None or phiKham <= 0:
            return False
        bacSi.setPhiKham(phiKham)
        return True

    @staticmethod
    def TimBenhNhan(ma):
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, BenhNhan) and (nguoi.getMa() == ma):
                return nguoi
        return None
    
    @staticmethod
    def ThemBenhNhan(bn):
        if PhongKham.TimBenhNhan(bn.getMa()) is not None:
            return False
        PhongKham.getDsNguoi().Them(bn)
        return True
    
    @staticmethod
    def CapNhatBenhNhan(ma, thongTinMoi):
        benhNhan = PhongKham.TimBenhNhan(ma)
        if benhNhan is None:
            return False
        benhNhan.setHoTen(thongTinMoi.getHoTen())
        benhNhan.setNgaySinh(thongTinMoi.getNgaySinh())
        benhNhan.setGioiTinh(thongTinMoi.getGioiTinh())
        benhNhan.setSoDienThoai(thongTinMoi.getSoDienThoai())
        benhNhan.setDiaChi(thongTinMoi.getDiaChi())
        benhNhan.setTienSuBenh(thongTinMoi.getTienSuBenh())
        benhNhan.setNhomMau(thongTinMoi.getNhomMau())
        benhNhan.setSoBHYT(thongTinMoi.getSoBHYT())
        return True
    
    @staticmethod
    def HienThiBenhNhan():
        timThay = False
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, BenhNhan):
                if not timThay:
                    PhongKham.HienThiTieuDeNguoi()
                nguoi.HienThiDong()
                timThay = True
        if not timThay:
            print("Danh sach rong!")

    @staticmethod
    def TimBacSi(ma):
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, BacSi) and (nguoi.getMa() == ma):
                return nguoi
        return None
    
    @staticmethod
    def ThemBacSi(bacSi):
        if bacSi.getPhiKham() < 0 or bacSi.getSoNamKinhNghiem() < 0 or PhongKham.TimBacSi(bacSi.getMa()) is not None:
            return False
        PhongKham.getDsNguoi().Them(bacSi)
        return True
    
    @staticmethod
    def HienThiBacSi():
        timThay = False
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, BacSi):
                if not timThay:
                    PhongKham.HienThiTieuDeNguoi()
                nguoi.HienThiDong()
                timThay = True
        if not timThay:
            print("Danh sach rong!")

    @staticmethod
    def TimDieuDuong(ma):
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, DieuDuong) and (nguoi.getMa() == ma):
                return nguoi
        return None
    
    @staticmethod
    def ThemDieuDuong(dieuDuong):
        if dieuDuong.getSoNamKinhNghiem() < 0 or PhongKham.TimDieuDuong(dieuDuong.getMa()) is not None:
            return False
        PhongKham.getDsNguoi().Them(dieuDuong)
        return True
    
    @staticmethod
    def CapNhatCaTruc(ma, caTruc):
        dieuDuong = PhongKham.TimDieuDuong(ma)
        if dieuDuong is None:
            return False
        dieuDuong.setCaTruc(caTruc)
        return True
    
    @staticmethod
    def HienThiDieuDuong():
        timThay = False
        for i in range(0, PhongKham.getDsNguoi().SoLuong()):
            nguoi = PhongKham.getDsNguoi().LayTaiViTri(i)
            if isinstance(nguoi, DieuDuong):
                if not timThay:
                    PhongKham.HienThiTieuDeNguoi()
                nguoi.HienThiDong()
                timThay = True
        if not timThay:
            print("Danh sach rong!")

    @staticmethod
    def HienThiNguoi():
        dsNguoi = PhongKham.getDsNguoi()
        if dsNguoi.SoLuong() == 0:
            print("Danh sach rong!")
            return
        PhongKham.HienThiTieuDeNguoi()
        for i in range(dsNguoi.SoLuong()):
            dsNguoi.LayTaiViTri(i).HienThiDong()

    @staticmethod
    def TimThuoc(ma):
        for i in range(0, PhongKham.getDsThuoc().SoLuong()):
            thuoc = PhongKham.getDsThuoc().LayTaiViTri(i)
            if (thuoc.getMaThuoc() == ma):
                return thuoc
        return None
    
    @staticmethod
    def ThemThuoc(thuoc):
        if thuoc.getDonGia() < 0 or PhongKham.TimThuoc(thuoc.getMaThuoc()) is not None:
            return False
        PhongKham.getDsThuoc().Them(thuoc)
        return True
    
    @staticmethod
    def HienThiThuoc():
        PhongKham.getDsThuoc().HienThi()

    @staticmethod
    def TimPhieuKham(ma):
        for i in range(0, PhongKham.getDsPhieuKham().SoLuong()):
            phieuKham = PhongKham.getDsPhieuKham().LayTaiViTri(i)
            if (phieuKham.getMaPhieuKham() == ma):
                return phieuKham
        return None
    
    @staticmethod
    def LapPhieuKham(phieuKham):
        if PhongKham.TimPhieuKham(phieuKham.getMaPhieuKham()) is not None or phieuKham.getBenhNhan() is None or phieuKham.getBacSi() is None or phieuKham.getChiPhi() < 0:
            return False
        benhNhan = PhongKham.TimBenhNhan(phieuKham.getBenhNhan().getMa())
        bacSi = PhongKham.TimBacSi(phieuKham.getBacSi().getMa())
        if benhNhan is None or bacSi is None:
            return False
        phieuKham.setBenhNhan(benhNhan)
        phieuKham.setBacSi(bacSi)
        PhongKham.getDsPhieuKham().Them(phieuKham)
        return True
    
    @staticmethod
    def XemLichSuKham(maBenhNhan):
        timThay = False
        for i in range(0, PhongKham.getDsPhieuKham().SoLuong()):
            phieuKham = PhongKham.getDsPhieuKham().LayTaiViTri(i)
            if phieuKham.getBenhNhan() is not None and (phieuKham.getBenhNhan().getMa() == maBenhNhan):
                phieuKham.HienThi()
                print()
                timThay = True
        if not timThay:
            print("Khong tim thay lich su kham.")
