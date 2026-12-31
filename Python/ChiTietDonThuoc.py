from IHienThi import IHienThi
from Thuoc import Thuoc
from Input import Input

class ChiTietDonThuoc(IHienThi):
    def __init__(self, thuoc = None, soLuong = 0, lieuDung = "", cachDung = "", donGia = 0):
        if thuoc is None:
            thuoc = Thuoc()
        self.setThuoc(thuoc)
        self.setSoLuong(soLuong)
        self.setLieuDung(lieuDung)
        self.setCachDung(cachDung)
        self.setDonGia(donGia)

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
        if value < 0:
            raise ValueError("Don gia khong duoc am.")
        self._dDonGia = value

    def Nhap(self, thuoc):
        self.setThuoc(thuoc)
        self.setSoLuong(Input.NhapSoNguyenDuong("Nhap so luong: "))
        self.setLieuDung(Input.NhapChuoi("Nhap", "lieu dung"))
        self.setCachDung(Input.NhapChuoi("Nhap", "cach dung"))
        self.setDonGia(self.getThuoc().getDonGia())

    def TinhThanhTien(self):
        return self.getSoLuong() * self.getDonGia()

    def HienThi(self):
        if self.getThuoc() is None:
            print("Thuoc khong hop le!")
        else:
            print("Ma thuoc:", self.getThuoc().getMaThuoc())
            print("Ten thuoc:", self.getThuoc().getTenThuoc())
            print("So luong:", self.getSoLuong())
            print("Lieu dung:", self.getLieuDung())
            print("Cach dung:", self.getCachDung())
            print("Don gia:", self.getDonGia(), "VND")
            print("Thanh tien:", self.TinhThanhTien(), "VND")