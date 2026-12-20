from BacSi import BacSi
from BenhNhan import BenhNhan
from DonThuoc import DonThuoc
from IHienThi import IHienThi
from Input import Input

class PhieuKham(IHienThi):
    def __init__(self, maPhieuKham="", benhNhan=..., bacSi=..., ngayKham="", trieuChung="", chuanDoan="", ketLuan="", chiPhi=0.0):
        self._cDonThuoc = DonThuoc()
        if benhNhan is ...:
            benhNhan = BenhNhan()
        if bacSi is ...:
            bacSi = BacSi()
        self.setMaPhieuKham(maPhieuKham)
        self.setBenhNhan(benhNhan)
        self.setBacSi(bacSi)
        self.setNgayKham(ngayKham)
        self.setTrieuChung(trieuChung)
        self.setChuanDoan(chuanDoan)
        self.setKetLuan(ketLuan)
        self.setChiPhi(chiPhi)

    def getMaPhieuKham(self):
        return self._sMaPhieuKham

    def setMaPhieuKham(self, value):
        self._sMaPhieuKham = value

    def getBenhNhan(self):
        return self._cBenhNhan

    def setBenhNhan(self, value):
        self._cBenhNhan = value

    def getBacSi(self):
        return self._cBacSi

    def setBacSi(self, value):
        self._cBacSi = value

    def getNgayKham(self):
        return self._sNgayKham

    def setNgayKham(self, value):
        self._sNgayKham = value

    def getTrieuChung(self):
        return self._sTrieuChung

    def setTrieuChung(self, value):
        self._sTrieuChung = value

    def getChuanDoan(self):
        return self._sChuanDoan

    def setChuanDoan(self, value):
        self._sChuanDoan = value

    def getKetLuan(self):
        return self._sKetLuan

    def setKetLuan(self, value):
        self._sKetLuan = value

    def getDonThuoc(self):
        return self._cDonThuoc

    def setDonThuoc(self, value):
        self._cDonThuoc = value

    def getChiPhi(self):
        return self._dChiPhi

    def setChiPhi(self, value):
        self._dChiPhi = value

    def Nhap(self, input):
        self.getBenhNhan().Nhap()
        self.getBacSi().Nhap()
        self.setMaPhieuKham(input.NhapChuoi("Nhap ma", "phieu kham"))
        self.setNgayKham(input.NhapNgay("Nhap ngay kham"))
        self.setTrieuChung(input.NhapChuoi("Nhap", "trieu chung"))
        self.setChuanDoan(input.NhapChuoi("Nhap", "chuan doan"))
        self.setKetLuan(input.NhapChuoi("Nhap", "ket luan"))
        self.setChiPhi(input.NhapSoThucDuong("Nhap chi phi kham chua benh: "))

    def LapDonThuoc(self, donThuoc):
        self.setDonThuoc(donThuoc)

    def TinhChiPhi(self):
        result = 0
        if self.getDonThuoc() is not None:
            result = self.getDonThuoc().TinhTongTien()
        return self.getChiPhi() + result

    def HienThi(self):
        print("PHIEU KHAM")
        print("Ma phieu kham: ", self.getMaPhieuKham(), sep="")
        print("Ngay kham: ", self.getNgayKham(), sep="")
        if self.getBenhNhan() is not None:
            print("Benh nhan: ", self.getBenhNhan().getHoTen(), " - Ma: ", self.getBenhNhan().getMa(), sep="")
        else:
            print("Benh nhan: chua co!")
        if self.getBacSi() is not None:
            print("Bac si: ", self.getBacSi().getHoTen(), " - Ma: ", self.getBacSi().getMa(), sep="")
        else:
            print("Bac si: chua co!")
        print("Trieu chung: ", self.getTrieuChung(), sep="")
        print("Chuan doan: ", self.getChuanDoan(), sep="")
        print("Ket luan: ", self.getKetLuan(), sep="")
        print("Chi phi kham: ", self.getChiPhi(), "VND", sep="")
        if self.getDonThuoc() is not None:
            self.getDonThuoc().HienThi()
        else:
            print("Khong co don thuoc!")
        print("Tong chi phi: ", self.TinhChiPhi(), "VND", sep="")
