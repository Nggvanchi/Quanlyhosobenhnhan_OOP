from IHienThi import IHienThi
from Input import Input
from Thuoc import Thuoc

class ChiTietDonThuoc(IHienThi):
    def __init__(self, thuoc=..., soLuong=0, lieuDung="", cachDung=""):
        if thuoc is ...:
            thuoc = Thuoc()
        self.setThuoc(thuoc)
        self.setSoLuong(soLuong)
        self.setLieuDung(lieuDung)
        self.setCachDung(cachDung)
        if self.getThuoc() is not None:
            self.setDonGia(thuoc.getDonGia())
        else:
            self.setDonGia(0)

    def getThuoc(self):
        return self._cThuoc

    def setThuoc(self, value):
        self._cThuoc = value

    def getSoLuong(self):
        return self._iSoLuong

    def setSoLuong(self, value):
        self._iSoLuong = value

    def getLieuDung(self):
        return self._sLieuDung

    def setLieuDung(self, value):
        self._sLieuDung = value

    def getCachDung(self):
        return self._sCachDung

    def setCachDung(self, value):
        self._sCachDung = value

    def getDonGia(self):
        return self._dDonGia

    def setDonGia(self, value):
        self._dDonGia = value

    def Nhap(self, input, thuoc):
        self.setThuoc(thuoc)
        self.setSoLuong(input.NhapSoNguyenDuong("Nhap so luong: "))
        self.setLieuDung(input.NhapChuoi("Nhap", "lieu dung"))
        self.setCachDung(input.NhapChuoi("Nhap", "cach dung"))
        self.setDonGia(self.getThuoc().getDonGia())

    def TinhThanhTien(self):
        return self.getSoLuong() * self.getDonGia()

    def HienThi(self):
        if self.getThuoc() is None:
            print("Thuoc khong hop le!")
        else:
            print("Ma thuoc: ", self.getThuoc().getMaThuoc(), sep="")
            print("Ten thuoc: ", self.getThuoc().getTenThuoc(), sep="")
            print("So luong: ", self.getSoLuong(), sep="")
            print("Lieu dung: ", self.getLieuDung(), sep="")
            print("Cach dung: ", self.getCachDung(), sep="")
            print("Don gia: ", self.getDonGia(), "VND", sep="")
            print("Thanh tien: ", self.TinhThanhTien(), "VND", sep="")
