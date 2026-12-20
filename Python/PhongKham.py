from BacSi import BacSi
from BenhNhan import BenhNhan
from DanhSach import DanhSach
from DieuDuong import DieuDuong
from DonThuoc import DonThuoc
from Input import Input
from LichHen import LichHen
from Nguoi import Nguoi
from PhieuKham import PhieuKham
from Thuoc import Thuoc

class PhongKham:
    _dsNguoi = DanhSach()
    _dsLichHen = DanhSach()
    _dsThuoc = DanhSach()
    _dsPhieuKham = DanhSach()

    @staticmethod
    def getDsNguoi():
        return PhongKham._dsNguoi

    @staticmethod
    def getDsLichHen():
        return PhongKham._dsLichHen

    @staticmethod
    def getDsThuoc():
        return PhongKham._dsThuoc

    @staticmethod
    def getDsPhieuKham():
        return PhongKham._dsPhieuKham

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
                nguoi.HienThi()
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
                nguoi.HienThi()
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
                nguoi.HienThi()
                timThay = True
        if not timThay:
            print("Danh sach rong!")

    @staticmethod
    def HienThiNguoi():
        PhongKham.getDsNguoi().HienThi()

    @staticmethod
    def TimLichHen(ma):
        for i in range(0, PhongKham.getDsLichHen().SoLuong()):
            lichHen = PhongKham.getDsLichHen().LayTaiViTri(i)
            if (lichHen.getMaLichHen() == ma):
                return lichHen
        return None

    @staticmethod
    def _DatLichHenDoiTuong(lichHen):
        if not lichHen.DatLich() or lichHen.getBenhNhan() is None or lichHen.getBacSi() is None or PhongKham.TimLichHen(lichHen.getMaLichHen()) is not None:
            return False
        benhNhan = PhongKham.TimBenhNhan(lichHen.getBenhNhan().getMa())
        bacSi = PhongKham.TimBacSi(lichHen.getBacSi().getMa())
        if benhNhan is None or bacSi is None:
            return False
        for i in range(0, PhongKham.getDsLichHen().SoLuong()):
            lich = PhongKham.getDsLichHen().LayTaiViTri(i)
            if not (lich.getTrangThai() == LichHen.DA_HUY) and (lich.getNgayHen() == lichHen.getNgayHen()) and ((lich.getBacSi().getMa() == bacSi.getMa()) or (lich.getBenhNhan().getMa() == benhNhan.getMa())):
                return False
        lichHen.setBenhNhan(benhNhan)
        lichHen.setBacSi(bacSi)
        PhongKham.getDsLichHen().Them(lichHen)
        return True

    @staticmethod
    def _DatLichHenTheoMa(ma, maBenhNhan, maBacSi, ngayHen, lyDo):
        benhNhan = PhongKham.TimBenhNhan(maBenhNhan)
        bacSi = PhongKham.TimBacSi(maBacSi)
        if benhNhan is None or bacSi is None:
            return False
        return PhongKham.DatLichHen(LichHen(ma, benhNhan, bacSi, ngayHen, lyDo))

    @staticmethod
    def _DatLichHenNhap():
        input = Input()
        ma = input.NhapChuoi("Nhap", "ma lich hen")
        maBenhNhan = input.NhapChuoi("Nhap", "ma benh nhan")
        maBacSi = input.NhapChuoi("Nhap", "ma bac si")
        if PhongKham.TimBenhNhan(maBenhNhan) is None or PhongKham.TimBacSi(maBacSi) is None:
            return False
        ngayHen = input.NhapNgay("Nhap ngay hen")
        lyDo = input.NhapChuoi("Nhap", "ly do kham")
        return PhongKham.DatLichHen(ma, maBenhNhan, maBacSi, ngayHen, lyDo)

    @staticmethod
    def HuyLichHen(ma):
        lichHen = PhongKham.TimLichHen(ma)
        return lichHen is not None and lichHen.HuyLich()

    @staticmethod
    def HoanThanhLichHen(ma):
        lichHen = PhongKham.TimLichHen(ma)
        return lichHen is not None and lichHen.HoanThanh()

    @staticmethod
    def HienThiLichHen():
        PhongKham.getDsLichHen().HienThi()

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
            print("Không tìm thấy lịch sử khám.")

    @staticmethod
    def ThongKeDoanhThu():
        tongTien = 0
        for i in range(0, PhongKham.getDsPhieuKham().SoLuong()):
            tongTien += PhongKham.getDsPhieuKham().LayTaiViTri(i).TinhChiPhi()
        return tongTien

    @staticmethod
    def _TimDonThuoc(ds, ma):
        for i in range(0, ds.SoLuong()):
            donThuoc = ds.LayTaiViTri(i)
            if (donThuoc.getMaDonThuoc() == ma):
                return donThuoc
        return None

    @staticmethod
    def DatLichHen(*args):
        if len(args) == 0:
            return PhongKham._DatLichHenNhap()
        if len(args) == 1:
            return PhongKham._DatLichHenDoiTuong(args[0])
        if len(args) == 5:
            return PhongKham._DatLichHenTheoMa(*args)
        raise TypeError("So tham so khong hop le!")
